// 功能：实现 __cfg80211_join_ocb：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "net/wireless/ocb.c"，根据条件分支处理，读写参数对象字段。
// 名称：__cfg80211_join_ocb
// 地址：0x2b32c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __cfg80211_join_ocb(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar5 + 4) == 0xb) && (*(code **)(*param_1 + 0x78) != (code *)0x0)) {
    if (*param_3 == 0) {
      iVar1 = -0x16;
      warn_slowpath_null("net/wireless/ocb.c",0x23);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x78))(param_1 + 0x50);
      if (iVar1 == 0) {
        iVar2 = param_3[1];
        iVar3 = param_3[2];
        iVar4 = param_3[3];
        *(int *)(iVar5 + 0xa0) = *param_3;
        *(int *)(iVar5 + 0xa4) = iVar2;
        *(int *)(iVar5 + 0xa8) = iVar3;
        *(int *)(iVar5 + 0xac) = iVar4;
      }
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}
