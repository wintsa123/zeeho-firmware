// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f48、FUN_00013040、XmlUtf8Encode、FUN_00013094、FUN_00012a10，操作全局量 LAB_00013932、LAB_00013934，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00013780
// 地址：0x13780
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00013780(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int local_30;
  undefined1 auStack_2c [8];

  iVar8 = *(int *)(param_1 + 0x164);
  uVar3 = *(undefined4 *)(param_1 + 0x114);
  iVar10 = iVar8 + 0x68;
  iVar4 = *(int *)(iVar8 + 0x68);
  *(undefined4 *)(param_1 + 0x114) = 1;
  if ((iVar4 == 0) && (iVar4 = FUN_00012f48(iVar10), iVar4 == 0)) {
    return 1;
  }
  do {
    uVar1 = (**(code **)(param_2 + 0x14))(param_2,param_3,param_4,&local_30);
    switch(uVar1) {
    case 0:
      if (*(int *)(param_1 + 0x90) == param_2) {
        iVar4 = 4;
        *(int *)(param_1 + 0x120) = local_30;
      }
      else {
LAB_00013932:
        iVar4 = 4;
      }
      goto LAB_00013934;
    case 6:
    case 9:
      iVar4 = FUN_00013040(iVar10,param_2,param_3,local_30);
      if (iVar4 != 0) break;
      goto LAB_000139ac;
    case 10:
      iVar4 = (**(code **)(param_2 + 0x2c))(param_2,param_3);
      if ((iVar4 < 0) || (iVar4 = XmlUtf8Encode(iVar4,auStack_2c), iVar4 == 0)) {
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(int *)(param_1 + 0x120) = param_3;
          iVar4 = 0xe;
        }
        else {
          iVar4 = 0xe;
        }
        goto LAB_00013934;
      }
      if (0 < iVar4) {
        puVar7 = *(undefined1 **)(iVar8 + 0x74);
        puVar5 = auStack_2c;
        if (*(undefined1 **)(iVar8 + 0x70) == puVar7) goto LAB_0001391c;
        while( true ) {
          *(undefined1 **)(iVar8 + 0x74) = puVar7 + 1;
          puVar9 = puVar5 + 1;
          *puVar7 = *puVar5;
          if (auStack_2c + iVar4 == puVar9) break;
          puVar7 = *(undefined1 **)(iVar8 + 0x74);
          puVar5 = puVar9;
          if (*(undefined1 **)(iVar8 + 0x70) == puVar7) {
LAB_0001391c:
            iVar2 = FUN_00012f48(iVar10);
            if (iVar2 == 0) goto LAB_000139ac;
            puVar7 = *(undefined1 **)(iVar8 + 0x74);
          }
        }
      }
      break;
    case 0x1c:
      if ((*(char *)(param_1 + 0x1e8) == '\0') && (*(int *)(param_1 + 0x90) == param_2)) {
        iVar4 = 10;
        *(int *)(param_1 + 0x120) = param_3;
        goto LAB_00013934;
      }
      iVar4 = FUN_00013094(param_1 + 0x1a0,param_2,param_3 + *(int *)(param_2 + 0x44),
                           local_30 - *(int *)(param_2 + 0x44));
      if (iVar4 == 0) goto LAB_000139ac;
      iVar2 = FUN_00012a10(param_1,iVar8 + 0x84,iVar4,0);
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      if (iVar2 == 0) {
        *(undefined1 *)(iVar8 + 0x80) = *(undefined1 *)(iVar8 + 0x82);
        iVar4 = 0;
        goto LAB_00013934;
      }
      if (*(char *)(iVar2 + 0x20) != '\0') {
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(int *)(param_1 + 0x120) = param_3;
          iVar4 = 0xc;
        }
        else {
          iVar4 = 0xc;
        }
        goto LAB_00013934;
      }
      iVar4 = *(int *)(iVar2 + 0x10);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar2 + 0x20) = 1;
        iVar4 = FUN_00013780(param_1,*(undefined4 *)(param_1 + 0xe4),*(int *)(iVar2 + 4),
                             *(int *)(iVar2 + 8) + *(int *)(iVar2 + 4));
        *(undefined1 *)(iVar2 + 0x20) = 0;
        if (iVar4 != 0) goto LAB_00013934;
      }
      else {
        pcVar6 = *(code **)(param_1 + 0x70);
        if (pcVar6 != (code *)0x0) {
          *(undefined1 *)(iVar8 + 0x83) = 0;
          *(undefined1 *)(iVar2 + 0x20) = 1;
          iVar4 = (*pcVar6)(*(undefined4 *)(param_1 + 0x74),0,*(undefined4 *)(iVar2 + 0x14),iVar4,
                            *(undefined4 *)(iVar2 + 0x18));
          if (iVar4 == 0) {
            *(undefined1 *)(iVar2 + 0x20) = 0;
            iVar4 = 0x15;
            goto LAB_00013934;
          }
          *(undefined1 *)(iVar2 + 0x20) = 0;
          if (*(char *)(iVar8 + 0x83) != '\0') break;
        }
        *(undefined1 *)(iVar8 + 0x80) = *(undefined1 *)(iVar8 + 0x82);
      }
      break;
    case 0xfffffffc:
      iVar4 = 0;
LAB_00013934:
      *(undefined4 *)(param_1 + 0x114) = uVar3;
      return iVar4;
    case 0xfffffffd:
      local_30 = *(int *)(param_2 + 0x44) + param_3;
    case 7:
      puVar5 = *(undefined1 **)(iVar8 + 0x74);
      if (*(undefined1 **)(iVar8 + 0x70) == puVar5) {
        iVar4 = FUN_00012f48(iVar10);
        if (iVar4 == 0) {
LAB_000139ac:
          iVar4 = 1;
          goto LAB_00013934;
        }
        puVar5 = *(undefined1 **)(iVar8 + 0x74);
      }
      *(undefined1 **)(iVar8 + 0x74) = puVar5 + 1;
      *puVar5 = 10;
      break;
    default:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = param_3;
        iVar4 = 0x17;
      }
      else {
        iVar4 = 0x17;
      }
      goto LAB_00013934;
    case 0xffffffff:
      if (*(int *)(param_1 + 0x90) != param_2) goto LAB_00013932;
      *(int *)(param_1 + 0x120) = param_3;
      iVar4 = 4;
      goto LAB_00013934;
    }
    param_3 = local_30;
  } while( true );
}
