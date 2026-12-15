// 功能：实现 IPC_Init：初始化、分配或创建对象并建立所需关联；调用 ipc_trace_cmd、FUN_00010d0c、write、fprintf、memset，使用字符串 "Start %s #%d ... "，并访问全局量 DAT_000228cc，根据条件分支处理。
// 名称：IPC_Init
// 地址：0x1116c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Init(uint param_1)

{
  ushort uVar1;
  int __fd;
  ssize_t sVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint local_1074;
  uint local_1070 [2];
  ushort local_1068;
  ushort local_1066;
  undefined1 auStack_105c [4];
  undefined1 *local_1058;
  undefined1 auStack_1020 [4096];

  if (7 < param_1) {
    return 0xfffffffc;
  }
  local_1074 = param_1;
  ipc_trace_cmd("Start %s #%d ...\n","rpc_server",param_1);
  __fd = FUN_00010d0c();
  if (__fd < 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    sVar2 = write(__fd,&local_1074,4);
    if (sVar2 < 1) {
      fprintf(stderr,"Start %s fail:%d\n","rpc_server");
      uVar3 = 0xfffffff9;
    }
    else {
      memset(local_1070,0,0x50);
      memset(auStack_1020,0,0x1000);
      printf("Start %s #%d ...\n","rpc_server",local_1074);
      DAT_000228cc = 1 << (local_1074 & 0xff) | DAT_000228cc;
      do {
        local_1070[0] = local_1074;
        local_1058 = auStack_1020;
        rpc_read(local_1070);
        if (local_1068 < 0x3d) {
          puVar4 = auStack_105c;
        }
        else {
          puVar4 = local_1058;
        }
        if (*(code **)(&DAT_000220ac + (local_1066 & 0x1ff) * 4) == (code *)0x0) {
          fprintf(stderr,"IPC_FAIL_UNSUPPORT cmd:%d %d fun:%p\n",local_1066 & 0x1ff,0x1ff,0);
          local_1066 = local_1066 & 0xf000 | 0xffb;
        }
        else {
          uVar1 = (**(code **)(&DAT_000220ac + (local_1066 & 0x1ff) * 4))(puVar4);
          local_1066 = local_1066 & 0xf000 | uVar1 & 0xfff;
        }
        ipc_trace_cmd("%s ret:%d(%x)\n","rpc_do_request",local_1066 & 0xfff);
        ipc_print_block(auStack_105c,0x10);
        local_1066 = local_1066 | 0x8000;
        rpc_write(local_1070);
      } while (DAT_000228c8 != '\x01');
      uVar3 = 0;
    }
  }
  return uVar3;
}
