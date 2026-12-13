// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：gztell64
// 地址：0x4215bef0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined8 gztell64(int param_1)

{
  uint uVar1;
  int iVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x1c4f && *(int *)(param_1 + 0x10) != 0x79b1))
  {
    uVar1 = 0xffffffff;
    iVar2 = -1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x58) != 0) {
      return CONCAT44(iVar2 + *(int *)(param_1 + 0x54) +
                      (uint)CARRY4(uVar1,*(uint *)(param_1 + 0x50)),
                      uVar1 + *(uint *)(param_1 + 0x50));
    }
  }
  return CONCAT44(iVar2,uVar1);
}
