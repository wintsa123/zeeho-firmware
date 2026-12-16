// 功能：实现 GetArraySize：检查条件或比较数据并返回判断结果；调用 neb::CJsonObject::GetArraySize、FUN_00014980，根据条件分支处理，返回处理结果。
// 名称：GetArraySize
// 地址：0x16200
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::GetArraySize() */

undefined4 __thiscall neb::CJsonObject::GetArraySize(CJsonObject *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = **(int **)(this + 4);
  if (iVar1 == 0) {
    iVar1 = (*(int **)(this + 4))[1];
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 == 6) {
    uVar2 = FUN_00014980();
    return uVar2;
  }
  return 0;
}
