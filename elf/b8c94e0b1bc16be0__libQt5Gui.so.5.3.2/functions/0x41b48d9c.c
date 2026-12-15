// 功能：实现 extractStyleFeatures：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractStyleFeatures、Declaration::styleFeaturesValue，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：extractStyleFeatures
// 地址：0x41b48d9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractStyleFeatures() */

undefined4 __thiscall QCss::ValueExtractor::extractStyleFeatures(ValueExtractor *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = 0;
  for (iVar4 = 0; iVar2 = *(int *)this, iVar4 < *(int *)(iVar2 + 4); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(iVar2 + 0xc) + iVar4 * 4;
    if (*(int *)(*(int *)(iVar2 + iVar3) + 8) == 0x52) {
      uVar1 = Declaration::styleFeaturesValue((Declaration *)(iVar2 + iVar3));
    }
  }
  return uVar1;
}
