// 功能：实现 OffsetRemoveFromList：清理、释放相关资源或注销对象；调用 GetHeadPtr、GetOffsetLink、GetTailPtr，操作全局量 LAB_00158062、LAB_00158080，根据条件分支处理，包含循环遍历。
// 名称：OffsetRemoveFromList
// 地址：0x158010
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 OffsetRemoveFromList(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = GetHeadPtr();
  if (iVar1 != 0) {
    if (iVar1 == param_2) {
LAB_00158062:
      iVar1 = GetOffsetLink(param_1,param_2);
      if (iVar1 != 0) {
        iVar1 = iVar1 - (int)param_1;
      }
      *param_1 = iVar1;
      iVar1 = GetTailPtr(param_1);
      if (param_2 == iVar1) {
        iVar1 = 0;
LAB_00158080:
        param_1[1] = iVar1;
      }
LAB_00158058:
      *(undefined4 *)(param_2 + param_1[2]) = 0;
      return 1;
    }
    while (iVar2 = GetOffsetLink(param_1,iVar1), iVar2 != 0) {
      if (param_2 == iVar2) {
        if (iVar1 == 0) goto LAB_00158062;
        iVar3 = GetOffsetLink(param_1,param_2);
        if (iVar3 != 0) {
          iVar3 = iVar3 - iVar1;
        }
        *(int *)(iVar1 + param_1[2]) = iVar3;
        iVar3 = GetTailPtr(param_1);
        if (iVar2 != iVar3) goto LAB_00158058;
        iVar1 = iVar1 - (int)param_1;
        goto LAB_00158080;
      }
      iVar1 = iVar2;
    }
  }
  return 0;
}
