// 功能：实现 __cfg80211_leave_ocb：处理相关业务逻辑；调用 __memzero，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cfg80211_leave_ocb
// 地址：0x2b3a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __cfg80211_leave_ocb(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 0xb) && (*(code **)(*param_1 + 0x7c) != (code *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0x7c))(param_1 + 0x50);
    if (iVar1 == 0) {
      __memzero(iVar2 + 0xa0,0x10);
      return 0;
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}
