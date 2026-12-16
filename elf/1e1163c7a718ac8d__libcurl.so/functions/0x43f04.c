// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cdd8、FUN_00056f80、FUN_0001ccf4、FUN_00043cbc，操作全局量 PTR_s_SMTPS_00074a78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043f04
// 地址：0x43f04
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00043f04(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_11 [5];

  iVar2 = *(int *)(param_1 + 0xc);
  local_11[0] = 0;
  iVar1 = FUN_0001cdd8(iVar2);
  if (((iVar1 != 0) || (iVar1 = FUN_00056f80(param_1,iVar2,0), iVar1 == 0)) &&
     (iVar1 = FUN_0001ccf4(param_1,0,0,local_11), iVar1 == 0)) {
    *(byte *)(iVar2 + 0x2ac) = *(byte *)(iVar2 + 0x2ac) & 0xfe | local_11[0] & 1;
    if (*(int *)(iVar2 + 0x2a4) != 5) {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 5;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x2ac) << 0x1f) < 0) {
      *(byte *)(iVar2 + 0x1b3) = *(byte *)(iVar2 + 0x1b3) | 0x10;
      *(undefined ***)(iVar2 + 0x1b4) = &PTR_s_SMTPS_00074a78;
      FUN_00043cbc(param_1);
      return;
    }
  }
  return;
}
