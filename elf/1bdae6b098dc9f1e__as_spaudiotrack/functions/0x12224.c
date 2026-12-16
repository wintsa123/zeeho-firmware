// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000142e8、fprintf、error，使用字符串 "syncWord"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012224
// 地址：0x12224
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_00012224(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 local_1d;
  int local_1c [2];

  local_1c[0] = param_1 + 0x48;
  local_1d = 8;
  uVar1 = FUN_000142e8(local_1c,0xb,&local_1d,"syncWord",1);
  *(ushort *)(param_1 + 0x70) = uVar1;
  if (uVar1 == 0x2b7) {
    uVar2 = FUN_000142e8(local_1c,0xd,&local_1d,"audioMuxLength",0);
    *(undefined2 *)(param_1 + 0x72) = uVar2;
    return 1;
  }
  fprintf(stdout,"[AST][ERR]AAC file LOAS sync word error(syncWord=%03X).\n",(uint)uVar1);
  return 0;
}
