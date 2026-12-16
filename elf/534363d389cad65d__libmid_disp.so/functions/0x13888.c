// 功能：实现 MID_DISP_Panel_Tool_READ：查询、读取或获取所需数据；调用 open64、__android_log_print、ioctl、IPC_FunctionCall、memcpy，使用字符串 "/dev/chunkmem"，并访问全局量 LAB_000138ec，根据条件分支处理。
// 名称：MID_DISP_Panel_Tool_READ
// 地址：0x13888
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_DISP_Panel_Tool_READ(undefined4 *param_1,void *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int __fd;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  undefined4 local_3c;
  undefined4 *puStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;

  __fd = open64("/dev/chunkmem",2,0);
  if (__fd < 0) {
    __android_log_print(6,"DispMiddleware","open /dev/chunkmem fail\n");
    return 1;
  }
  puStack_38 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_24 = 0;
  local_2c = 0;
  uStack_20 = 0;
  local_34 = param_3;
  puStack_28 = puStack_38;
  puStack_1c = puStack_38;
  iVar2 = ioctl(__fd,0xc024430c,&local_3c);
  puVar1 = puStack_38;
  if (iVar2 < 0) {
    pcVar4 = "CHUNK_MEM_ALLOC_NOCACHE fail\n";
  }
  else {
    puVar3 = puStack_38;
    puVar5 = param_1;
    do {
      puVar6 = puVar5 + 1;
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
      puVar5 = puVar6;
    } while (puVar6 != param_1 + 4);
    iVar2 = IPC_FunctionCall(0xc,&local_3c,4);
    if (iVar2 < 0) {
      iVar2 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar2) goto LAB_000138ec;
      pcVar4 = "CHUNK_MEM_FREE fail\n";
    }
    else {
      puVar3 = puVar1;
      do {
        puVar5 = puVar3 + 1;
        *param_1 = *puVar3;
        puVar3 = puVar5;
        param_1 = param_1 + 1;
      } while (puVar5 != puVar1 + 4);
      memcpy(param_2,puVar5,puVar1[2]);
      iVar2 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      pcVar4 = "CHUNK_MEM_FREE fail\n";
    }
  }
  __android_log_print(6,"DispMiddleware",pcVar4);
LAB_000138ec:
  close(__fd);
  return 1;
}
