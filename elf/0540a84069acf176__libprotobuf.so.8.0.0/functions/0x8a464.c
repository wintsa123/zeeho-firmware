// 功能：实现 GetTreeForNested：查询、读取或获取所需数据；调用 google::protobuf::TextFormat::ParseInfoTree::GetTreeForNested、CheckFieldIndex，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：GetTreeForNested
// 地址：0x8a464
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseInfoTree::GetTreeForNested(google::protobuf::FieldDescriptor
   const*, int) const */

undefined4 __thiscall
google::protobuf::TextFormat::ParseInfoTree::GetTreeForNested
          (ParseInfoTree *this,FieldDescriptor *param_1,int param_2)

{
  ParseInfoTree *pPVar1;
  ParseInfoTree *pPVar2;
  undefined4 uVar3;
  ParseInfoTree *pPVar4;

  CheckFieldIndex(param_1,param_2);
  if (param_2 == -1) {
    param_2 = 0;
  }
  if (*(ParseInfoTree **)(this + 0x20) != (ParseInfoTree *)0x0) {
    pPVar1 = *(ParseInfoTree **)(this + 0x20);
    pPVar4 = this + 0x1c;
    do {
      if (*(FieldDescriptor **)(pPVar1 + 0x10) < param_1) {
        pPVar2 = *(ParseInfoTree **)(pPVar1 + 0xc);
      }
      else {
        pPVar2 = *(ParseInfoTree **)(pPVar1 + 8);
        pPVar4 = pPVar1;
      }
      pPVar1 = pPVar2;
    } while (pPVar2 != (ParseInfoTree *)0x0);
    if ((this + 0x1c != pPVar4) && (*(FieldDescriptor **)(pPVar4 + 0x10) <= param_1)) {
      uVar3 = 0;
      if ((uint)param_2 < (uint)(*(int *)(pPVar4 + 0x18) - *(int *)(pPVar4 + 0x14) >> 2)) {
        uVar3 = *(undefined4 *)(*(int *)(pPVar4 + 0x14) + param_2 * 4);
      }
      return uVar3;
    }
  }
  return 0;
}
