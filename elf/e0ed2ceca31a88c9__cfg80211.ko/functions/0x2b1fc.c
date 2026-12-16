// 功能：实现 __cfg80211_leave_mesh：处理相关业务逻辑；调用 __memzero，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cfg80211_leave_mesh
// 地址：0x2b1fc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __cfg80211_leave_mesh(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 7) && (*(code **)(*param_1 + 0x74) != (code *)0x0)) {
    if (*(char *)(iVar2 + 0x57) == '\0') {
      iVar1 = -0x6b;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x74))(param_1 + 0x50);
      if (iVar1 == 0) {
        *(undefined1 *)(iVar2 + 0x57) = 0;
        __memzero(iVar2 + 0xa0,0x10);
        if (*(code **)(*param_1 + 0x15c) != (code *)0x0) {
          (**(code **)(*param_1 + 0x15c))(param_1 + 0x50,param_2,0);
          return 0;
        }
      }
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}
