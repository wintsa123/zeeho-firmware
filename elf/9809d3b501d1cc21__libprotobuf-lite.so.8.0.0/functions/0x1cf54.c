// 功能：实现 GetFloat：查询、读取或获取所需数据；调用 google::protobuf::internal::ExtensionSet::GetFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetFloat
// 地址：0x1cf54
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::GetFloat(int, float) const */

float __thiscall
google::protobuf::internal::ExtensionSet::GetFloat(ExtensionSet *this,int param_1,float param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;

  if (*(ExtensionSet **)(this + 8) == (ExtensionSet *)0x0) {
    return param_2;
  }
  pEVar1 = this + 4;
  pEVar2 = *(ExtensionSet **)(this + 8);
  do {
    if (*(int *)(pEVar2 + 0x10) < param_1) {
      pEVar3 = *(ExtensionSet **)(pEVar2 + 0xc);
    }
    else {
      pEVar3 = *(ExtensionSet **)(pEVar2 + 8);
      pEVar1 = pEVar2;
    }
    pEVar2 = pEVar3;
  } while (pEVar3 != (ExtensionSet *)0x0);
  if ((this + 4 == pEVar1) || (param_1 < *(int *)(pEVar1 + 0x10))) {
    return param_2;
  }
  if (-1 < (int)((uint)(byte)pEVar1[0x22] << 0x1f)) {
    param_2 = *(float *)(pEVar1 + 0x18);
  }
  return param_2;
}
