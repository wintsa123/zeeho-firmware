// 功能：实现 IsArray：检查条件或比较数据并返回判断结果；调用 neb::CJsonObject::IsArray，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IsArray
// 地址：0x15658
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::IsArray() const */

bool __thiscall neb::CJsonObject::IsArray(CJsonObject *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = **(int **)(this + 4);
  if ((iVar2 == 0) && (iVar2 = (*(int **)(this + 4))[1], iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(iVar2 + 0xc) == 6;
  }
  return bVar1;
}
