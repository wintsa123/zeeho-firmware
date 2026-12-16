// 功能：实现 cfg80211_wext_siwencodeext：处理相关业务逻辑；调用 software_udf、__memzero、mutex_lock、FUN_0002bd58、mutex_unlock，操作全局量 LAB_0002c272、LAB_0002c252，按多分支选择处理路径，读写参数对象字段。
// 名称：cfg80211_wext_siwencodeext
// 地址：0x2c130
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_siwencodeext(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  ushort uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  bool bVar11;
  uint *local_3c;
  uint *local_38;
  uint local_34;
  uint *local_30;
  undefined4 local_2c;

  piVar2 = *(int **)(param_1 + 0x1cc);
  if (*piVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c2b6);
    (*pcVar1)();
  }
  piVar7 = (int *)(*piVar2 + -0x140);
  if ((((1 < piVar2[1] - 1U) || (iVar3 = *piVar7, *(int *)(iVar3 + 0x20) == 0)) ||
      (*(int *)(iVar3 + 0x18) == 0)) || (*(int *)(iVar3 + 0x24) == 0)) {
switchD_0002c176_caseD_4:
    return 0xffffffa1;
  }
  switch((short)param_4[9]) {
  case 0:
    uVar9 = 0;
    bVar11 = true;
    uVar6 = (uint)(byte)*(undefined2 *)(param_3 + 6);
    break;
  case 1:
    if (*(short *)((int)param_4 + 0x26) == 5) {
      uVar5 = *(ushort *)(param_3 + 6);
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar6 = (uint)(byte)uVar5;
        uVar9 = 0xfac01;
        bVar11 = true;
      }
      else {
        uVar9 = 0xfac01;
LAB_0002c272:
        uVar6 = (uint)(byte)uVar5;
        bVar11 = false;
      }
      break;
    }
    if (*(short *)((int)param_4 + 0x26) == 0xd) {
      uVar5 = *(ushort *)(param_3 + 6);
      if (-1 < (int)((uint)uVar5 << 0x10)) {
        uVar9 = 0xfac05;
        goto LAB_0002c272;
      }
      uVar6 = (uint)(byte)uVar5;
      uVar9 = 0xfac05;
      bVar11 = true;
      break;
    }
    goto LAB_0002c252;
  case 2:
    uVar5 = *(ushort *)(param_3 + 6);
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar9 = 0xfac02;
LAB_0002c2c0:
      uVar6 = (uint)(byte)uVar5;
      bVar11 = true;
    }
    else {
      uVar6 = (uint)(byte)uVar5;
      uVar9 = 0xfac02;
      bVar11 = false;
    }
    break;
  case 3:
    uVar5 = *(ushort *)(param_3 + 6);
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar9 = 0xfac04;
      goto LAB_0002c2c0;
    }
    uVar6 = (uint)(byte)uVar5;
    uVar9 = 0xfac04;
    bVar11 = false;
    break;
  default:
    goto switchD_0002c176_caseD_4;
  case 5:
    bVar11 = (int)((uint)*(ushort *)(param_3 + 6) << 0x10) < 0;
    uVar6 = (uint)(byte)*(ushort *)(param_3 + 6);
    if (uVar6 - 4 < 2) {
      uVar6 = uVar6 - 1;
    }
    else {
      uVar6 = (uint)*(char *)((int)piVar2 + 0x249);
      if ((int)uVar6 < 0) goto LAB_0002c252;
    }
    uVar9 = 0xfac06;
    goto LAB_0002c1a6;
  }
  uVar6 = uVar6 - 1;
  if ((uVar6 < 4) || (uVar6 = (uint)(char)piVar2[0x92], -1 < (int)uVar6)) {
LAB_0002c1a6:
    if ((*(ushort *)((int)param_4 + 0x16) & (ushort)param_4[6] & *(ushort *)((int)param_4 + 0x1a))
        == 0xffff) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)param_4 + 0x16;
    }
    __memzero(&local_3c,0x14);
    uVar8 = *param_4;
    local_3c = param_4 + 10;
    local_34 = (uint)*(ushort *)((int)param_4 + 0x26);
    bVar10 = (uVar8 & 2) != 0;
    puVar4 = local_3c;
    if (bVar10) {
      local_38 = param_4 + 3;
      puVar4 = (uint *)0x6;
    }
    if (bVar10) {
      local_30 = puVar4;
    }
    local_2c = uVar9;
    mutex_lock(*(int *)(param_1 + 0x1cc) + 0x20);
    uVar9 = FUN_0002bd58(piVar7,param_1,((uVar8 ^ 4) & 7) >> 2,iVar3,bVar11,(uVar8 & 0xf) >> 3,uVar6
                         ,&local_3c);
    mutex_unlock(*(int *)(param_1 + 0x1cc) + 0x20);
  }
  else {
LAB_0002c252:
    uVar9 = 0xffffffea;
  }
  return uVar9;
}
