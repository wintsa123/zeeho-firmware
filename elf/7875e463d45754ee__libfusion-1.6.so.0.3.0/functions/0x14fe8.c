// 功能：实现 fusion_object_get：查询、读取或获取所需数据；调用 fusion_skirmish_prevail、fusion_hash_lookup、fusion_ref_up、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_object_get
// 地址：0x14fe8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_get(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = fusion_skirmish_prevail(param_1 + 8);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = fusion_hash_lookup(*(undefined4 *)(param_1 + 0x24),param_2);
  iVar2 = 0x192fa3bc;
  if ((iVar1 != 0) && (iVar2 = fusion_ref_up(iVar1 + 0x20,0), iVar2 == 0)) {
    *param_3 = iVar1;
  }
  fusion_skirmish_dismiss(param_1 + 8);
  return iVar2;
}
