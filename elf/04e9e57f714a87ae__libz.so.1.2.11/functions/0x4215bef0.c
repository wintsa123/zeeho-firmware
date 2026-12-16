// 功能：实现 gztell64：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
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
