// 功能：实现 Find：查询、读取或获取所需数据；调用 google::protobuf::compiler::SourceLocationTable::Find，操作全局量 LAB_0009a1f0，根据条件分支处理，包含循环遍历。
// 名称：Find
// 地址：0x9a1d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceLocationTable::Find(google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation, int*, int*) const */

undefined4 __thiscall
google::protobuf::compiler::SourceLocationTable::Find
          (SourceLocationTable *this,uint param_1,int param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  SourceLocationTable *pSVar1;
  SourceLocationTable *pSVar2;
  SourceLocationTable *pSVar3;

  if (*(SourceLocationTable **)(this + 8) != (SourceLocationTable *)0x0) {
    pSVar1 = *(SourceLocationTable **)(this + 8);
    pSVar3 = this + 4;
    do {
      while ((pSVar2 = pSVar1, param_1 <= *(uint *)(pSVar2 + 0x10) &&
             ((param_1 != *(uint *)(pSVar2 + 0x10) || (param_3 <= *(int *)(pSVar2 + 0x14)))))) {
        pSVar1 = *(SourceLocationTable **)(pSVar2 + 8);
        pSVar3 = pSVar2;
        if (*(SourceLocationTable **)(pSVar2 + 8) == (SourceLocationTable *)0x0) goto LAB_0009a1f0;
      }
      pSVar1 = *(SourceLocationTable **)(pSVar2 + 0xc);
    } while (*(SourceLocationTable **)(pSVar2 + 0xc) != (SourceLocationTable *)0x0);
LAB_0009a1f0:
    if (((this + 4 != pSVar3) && (*(uint *)(pSVar3 + 0x10) <= param_1)) &&
       ((param_1 != *(uint *)(pSVar3 + 0x10) || (*(int *)(pSVar3 + 0x14) <= param_3)))) {
      *param_4 = *(undefined4 *)(pSVar3 + 0x18);
      *param_5 = *(undefined4 *)(pSVar3 + 0x1c);
      return 1;
    }
  }
  *param_4 = 0xffffffff;
  *param_5 = 0;
  return 0;
}
