// 功能：实现 CsrBtSdInfoCheckTag：检查条件或比较数据并返回判断结果；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdInfoCheckTag
// 地址：0x18f114
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018f16c) */

void CsrBtSdInfoCheckTag(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  if ((4 < param_1) && (*(ushort *)(param_2 + 2) != param_3)) {
    iVar2 = 0;
    iVar1 = param_2;
    do {
      iVar2 = iVar2 + CONCAT11(*(undefined1 *)(iVar1 + 1),*(undefined1 *)(param_2 + iVar2)) + 2;
      if (param_1 <= iVar2 + 4U) {
        return;
      }
      iVar1 = param_2 + iVar2;
    } while (*(ushort *)(iVar1 + 2) != param_3);
  }
  return;
}
