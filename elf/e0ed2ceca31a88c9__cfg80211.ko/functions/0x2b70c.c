// 功能：实现 cfg80211_wext_siwretry：处理相关业务逻辑；调用 software_udf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_siwretry
// 地址：0x2b70c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_siwretry(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;

  piVar8 = *(int **)(param_1 + 0x1cc);
  iVar4 = *piVar8;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)software_udf(2,0x2b77c);
    (*pcVar7)();
  }
  uVar1 = *(undefined1 *)(iVar4 + 0x61);
  uVar2 = *(undefined1 *)(iVar4 + 0x60);
  if (((*(char *)((int)param_3 + 5) != '\0') || (0xfe < *param_3 - 1U)) ||
     (uVar6 = (uint)*(ushort *)((int)param_3 + 6), (uVar6 & 0xf000) != 0x1000)) {
    return -0x16;
  }
  uVar3 = (undefined1)*param_3;
  if ((int)(uVar6 << 0x1a) < 0) {
    *(undefined1 *)(iVar4 + 0x61) = uVar3;
    uVar5 = 2;
  }
  else {
    *(undefined1 *)(iVar4 + 0x60) = uVar3;
    if ((int)(uVar6 << 0x1b) < 0) {
      uVar5 = 1;
    }
    else {
      param_3 = (int *)*param_3;
      uVar5 = 3;
      *(char *)(*piVar8 + 0x61) = (char)param_3;
    }
  }
  pcVar7 = *(code **)(*(int *)(iVar4 + -0x140) + 0xc0);
  if (pcVar7 == (code *)0x0) {
    iVar4 = -0x5f;
  }
  else {
    iVar4 = (*pcVar7)(iVar4,uVar5,param_3,pcVar7,param_4);
    if (iVar4 == 0) {
      return 0;
    }
  }
  *(undefined1 *)(*piVar8 + 0x60) = uVar2;
  *(undefined1 *)(*piVar8 + 0x61) = uVar1;
  return iVar4;
}
