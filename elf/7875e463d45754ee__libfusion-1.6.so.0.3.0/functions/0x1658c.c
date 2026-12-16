// 功能：实现 fusion_hash_should_resize：检查条件或比较数据并返回判断结果；调用 SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_hash_should_resize
// 地址：0x1658c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool fusion_hash_should_resize(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = iVar3 * 3;
  bVar6 = SBORROW4(iVar4,iVar2);
  iVar1 = iVar4 + iVar3 * -3;
  bVar5 = iVar4 == iVar2;
  if (iVar2 <= iVar4) {
    bVar6 = SBORROW4(iVar4,0xb);
    iVar1 = iVar4 + -0xb;
    bVar5 = iVar4 == 0xb;
  }
  if (bVar5 || iVar1 < 0 != bVar6) {
    bVar5 = iVar4 * 3 <= iVar3;
    if (0xd342aa < iVar4) {
      bVar5 = false;
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}
