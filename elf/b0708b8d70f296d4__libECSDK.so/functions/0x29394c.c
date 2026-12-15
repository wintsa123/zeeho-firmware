// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290d48、__vector，使用字符串 "restrict"，并访问全局量 LAB_00293ace，按多分支选择处理路径。
// 名称：FUN_0029394c
// 地址：0x29394c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0029394c(int param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  bool bVar9;

  switch(*param_3) {
  case 3:
    FUN_00290d48(param_1,param_2,param_3[2]);
    return;
  default:
    FUN_00290d48(param_1,param_2,param_3);
    return;
  case 0x19:
  case 0x1c:
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar6 = " restrict";
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
      pcVar6 = pcVar7;
    } while (pcVar7 != "");
    break;
  case 0x1a:
  case 0x1d:
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar6 = " volatile";
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
      pcVar6 = pcVar7;
    } while (pcVar7 != "");
    break;
  case 0x1b:
  case 0x1e:
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar6 = " const";
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
      pcVar6 = pcVar7;
    } while (pcVar7 != "");
    break;
  case 0x1f:
    iVar5 = *(int *)(param_1 + 0x100);
    if (iVar5 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    iVar4 = iVar5 + 1;
    *(int *)(param_1 + 0x100) = iVar4;
    *(undefined1 *)(param_1 + iVar5) = 0x20;
    *(undefined1 *)(param_1 + 0x104) = 0x20;
    goto LAB_00293ace;
  case 0x20:
    iVar5 = *(int *)(param_1 + 0x100);
    if (iVar5 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = 0;
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    iVar4 = iVar5 + 1;
    *(int *)(param_1 + 0x100) = iVar4;
    *(undefined1 *)(param_1 + iVar5) = 0x20;
    *(undefined1 *)(param_1 + 0x104) = 0x20;
    goto LAB_00293b06;
  case 0x21:
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar4 = 0;
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar4 + 1;
    *(undefined1 *)(param_1 + iVar4) = 0x20;
    *(undefined1 *)(param_1 + 0x104) = 0x20;
    FUN_00290d48(param_1,param_2,param_3[3]);
    return;
  case 0x22:
    if ((param_2 & 4) == 0) {
      iVar4 = *(int *)(param_1 + 0x100);
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
        iVar4 = 0;
      }
      *(int *)(param_1 + 0x100) = iVar4 + 1;
      *(undefined1 *)(param_1 + iVar4) = 0x2a;
      *(undefined1 *)(param_1 + 0x104) = 0x2a;
    }
    break;
  case 0x23:
    iVar4 = *(int *)(param_1 + 0x100);
LAB_00293ace:
    if (iVar4 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = 1;
      iVar4 = 0;
      *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
    }
    else {
      iVar5 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar5;
    *(undefined1 *)(param_1 + iVar4) = 0x26;
    *(undefined1 *)(param_1 + 0x104) = 0x26;
    break;
  case 0x24:
    iVar4 = *(int *)(param_1 + 0x100);
LAB_00293b06:
    iVar5 = 2;
    puVar8 = &DAT_002ee0dc;
    do {
      uVar2 = *puVar8;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      bVar9 = iVar5 != 1;
      *(int *)(param_1 + 0x100) = iVar3;
      iVar5 = 1;
      *(undefined1 *)(param_1 + iVar4) = uVar2;
      *(undefined1 *)(param_1 + 0x104) = uVar2;
      iVar4 = iVar3;
      puVar8 = puVar8 + 1;
    } while (bVar9);
    return;
  case 0x25:
    pcVar6 = "";
    iVar4 = *(int *)(param_1 + 0x100);
    do {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
    } while (pcVar6 != " ");
    break;
  case 0x26:
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar6 = "imaginary ";
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
      pcVar6 = pcVar7;
    } while (pcVar7 != "");
    break;
  case 0x2b:
    if (*(char *)(param_1 + 0x104) != '(') {
      iVar4 = *(int *)(param_1 + 0x100);
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(undefined1 *)(param_1 + iVar4) = 0x20;
      *(undefined1 *)(param_1 + 0x104) = 0x20;
    }
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar5 = 3;
    iVar4 = *(int *)(param_1 + 0x100);
    puVar8 = &DAT_002ee0f8;
    do {
      uVar2 = *puVar8;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      iVar5 = iVar5 + -1;
      *(int *)(param_1 + 0x100) = iVar3;
      *(undefined1 *)(param_1 + iVar4) = uVar2;
      *(undefined1 *)(param_1 + 0x104) = uVar2;
      iVar4 = iVar3;
      puVar8 = puVar8 + 1;
    } while (iVar5 != 0);
    break;
  case 0x2d:
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar6 = " __vector(";
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
      pcVar6 = pcVar7;
    } while (pcVar7 != "");
    FUN_00290d48(param_1,param_2,param_3[2]);
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) goto LAB_00293a94;
    goto LAB_00293cc4;
  case 0x4c:
    pcVar6 = "";
    iVar4 = *(int *)(param_1 + 0x100);
    do {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
    } while (pcVar6 != "e");
    break;
  case 0x4e:
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar6 = " noexcept";
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
      pcVar6 = pcVar7;
    } while (pcVar7 != "");
    goto LAB_00293a48;
  case 0x4f:
    iVar4 = *(int *)(param_1 + 0x100);
    pcVar6 = " throw";
    do {
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (iVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(char *)(param_1 + iVar4) = cVar1;
      *(char *)(param_1 + 0x104) = cVar1;
      iVar4 = iVar5;
      pcVar6 = pcVar7;
    } while (pcVar7 != "");
LAB_00293a48:
    iVar4 = param_3[3];
    if (iVar4 != 0) {
      if (iVar5 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        iVar5 = 0;
        iVar4 = param_3[3];
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
        iVar3 = iVar5 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      *(undefined1 *)(param_1 + iVar5) = 0x28;
      *(undefined1 *)(param_1 + 0x104) = 0x28;
      FUN_00290d48(param_1,param_2,iVar4);
      iVar4 = *(int *)(param_1 + 0x100);
      if (iVar4 == 0xff) {
LAB_00293a94:
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,iVar4,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        iVar4 = 0;
        *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
      }
      else {
LAB_00293cc4:
        iVar5 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      *(undefined1 *)(param_1 + iVar4) = 0x29;
      *(undefined1 *)(param_1 + 0x104) = 0x29;
      return;
    }
  }
  return;
}
