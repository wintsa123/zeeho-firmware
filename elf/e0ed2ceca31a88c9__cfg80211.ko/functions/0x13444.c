// 功能：实现 cfg80211_process_wdev_events：解析输入并执行相应处理流程；调用 disableIRQinterrupts、mutex_lock、SBORROW4、LZCOUNT、__cfg80211_connect_result，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_process_wdev_events
// 地址：0x13444
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_process_wdev_events(int *param_1)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  byte bVar11;
  uint in_cpsr;
  uint uVar12;

  bVar1 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  if (param_1 + 0x21 != (int *)param_1[0x21]) {
    do {
      piVar6 = (int *)param_1[0x21];
      iVar3 = *piVar6;
      piVar4 = (int *)piVar6[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *piVar6 = 0x100;
      piVar6[1] = 0x200;
      uVar12 = in_cpsr & 0xffffff00;
      bVar11 = (in_cpsr >> 0x1b & 1) != 0;
      mutex_lock(param_1 + 8,iVar3,piVar4,(uint)bVar1 << 0x1b);
      uVar5 = piVar6[2];
      cVar9 = 3 < uVar5;
      cVar10 = SBORROW4(uVar5,4);
      cVar7 = (int)(uVar5 - 4) < 0;
      cVar8 = uVar5 == 4;
      switch(uVar5) {
      case 0:
        iVar3 = piVar6[10];
        cVar9 = ((uint)LZCOUNT(iVar3) >> 4 & 1) != 0;
        cVar8 = iVar3 != 0;
        cVar7 = '\0';
        __cfg80211_connect_result
                  (param_1[4],piVar6 + 3,piVar6[5],piVar6[7],piVar6[6],piVar6[8],iVar3,iVar3 == 0,
                   piVar6[9]);
        break;
      case 1:
        __cfg80211_roamed(param_1,piVar6[7],piVar6[3],piVar6[5],piVar6[4],piVar6[6]);
        break;
      case 2:
        __cfg80211_disconnected
                  (param_1[4],piVar6[3],piVar6[4],(short)piVar6[5],*(byte *)((int)piVar6 + 0x16) ^ 1
                  );
        break;
      case 3:
        __cfg80211_ibss_joined(param_1[4],piVar6 + 3,piVar6[5]);
        break;
      case 4:
        iVar3 = *param_1;
        cVar7 = iVar3 < 0;
        cVar8 = iVar3 == 0;
        cVar9 = '\x01';
        cVar10 = '\0';
        if ((bool)cVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(2,0x1352e);
          (*pcVar2)();
        }
        __cfg80211_leave(iVar3 + -0x140,param_1);
      }
      mutex_unlock(param_1 + 8);
      kfree(piVar6);
      bVar1 = cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | cVar10 << 1 | bVar11;
      disableIRQinterrupts();
      in_cpsr = uVar12;
    } while (param_1 + 0x21 != (int *)param_1[0x21]);
  }
  return;
}
