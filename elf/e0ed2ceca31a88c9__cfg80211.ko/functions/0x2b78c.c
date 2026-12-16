// 功能：实现 cfg80211_wext_siwpower：处理相关业务逻辑；调用 software_udf，操作全局量 LAB_0002b7c8，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_wext_siwpower
// 地址：0x2b78c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_siwpower(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  code *pcVar7;

  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar2 = *piVar4;
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(2,0x2b80c);
    (*pcVar7)();
  }
  iVar6 = piVar4[0x2d];
  if (piVar4[1] == 2) {
    pcVar7 = *(code **)(*(int *)(iVar2 + -0x140) + 0x100);
    if (pcVar7 == (code *)0x0) {
      return -0x5f;
    }
    if (*(char *)((int)param_3 + 5) == '\0') {
      uVar1 = *(ushort *)((int)param_3 + 6);
      uVar3 = uVar1 & 0xf00;
      if ((((uVar3 != 0x300) && (uVar3 != 0xf00)) && ((uVar1 & 0xf00) != 0)) ||
         ((uVar1 & 0xd0ff) != 0)) goto LAB_0002b7c8;
      if ((int)((uint)uVar1 << 0x12) < 0) {
        uVar5 = 1;
        iVar6 = *param_3 / 1000;
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 0;
    }
    iVar2 = (*pcVar7)(iVar2,param_1,uVar5,iVar6,param_4);
    if (iVar2 == 0) {
      *(undefined1 *)((int)piVar4 + 0xb2) = uVar5;
      piVar4[0x2d] = iVar6;
      return 0;
    }
  }
  else {
LAB_0002b7c8:
    iVar2 = -0x16;
  }
  return iVar2;
}
