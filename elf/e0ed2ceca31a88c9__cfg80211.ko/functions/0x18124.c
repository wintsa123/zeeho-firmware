// 功能：实现 nl80211_start_nan：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x3b8、0x3bc、0x174，返回处理结果。
// 名称：nl80211_start_nan
// 地址：0x18124
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_start_nan(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char local_12;
  undefined1 uStack_11;

  piVar5 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  if (*(int *)(iVar4 + 4) == 0xc) {
    if (*(char *)(iVar4 + 0x2e) == '\0') {
      iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x3b8);
      if (((iVar3 == 0) || (iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x3bc), iVar2 == 0)) ||
         (cVar1 = *(char *)(iVar3 + 4), cVar1 == '\0')) {
        iVar3 = -0x16;
      }
      else {
        _local_12 = CONCAT11(*(undefined1 *)(iVar2 + 4),cVar1);
        iVar3 = (**(code **)(*piVar5 + 0x174))(piVar5 + 0x50,iVar4,&local_12);
        if (iVar3 == 0) {
          *(undefined1 *)(iVar4 + 0x2e) = 1;
          piVar5[0x11] = piVar5[0x11] + 1;
        }
      }
    }
    else {
      iVar3 = -0x11;
    }
  }
  else {
    iVar3 = -0x5f;
  }
  return iVar3;
}
