// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ca0544、__vector，使用字符串 "restrict"，并访问全局量 LAB_41ca3b2e，按多分支选择处理路径。
// 名称：FUN_41ca37f4
// 地址：0x41ca37f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41ca37f4(undefined1 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  undefined *puVar6;
  char *pcVar7;

  switch(*param_3) {
  case 3:
    FUN_41ca0544(param_1,param_2,param_3[2]);
    return;
  default:
    FUN_41ca0544(param_1,param_2,param_3);
    return;
  case 0x19:
  case 0x1c:
    cVar5 = ' ';
    pcVar7 = " restrict";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == "t") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    break;
  case 0x1a:
  case 0x1d:
    cVar5 = ' ';
    pcVar7 = " volatile";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == "e") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    break;
  case 0x1b:
  case 0x1e:
    cVar5 = ' ';
    pcVar7 = " const";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == "t") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    break;
  case 0x1f:
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 != 0xff) {
      iVar2 = iVar3 + 1;
      *(int *)(param_1 + 0x100) = iVar2;
      param_1[iVar3] = 0x20;
      param_1[0x104] = 0x20;
      goto LAB_41ca3b2e;
    }
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar2 = 1;
    *param_1 = 0x20;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    goto LAB_41ca3b34;
  case 0x20:
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 == 0xff) {
      iVar3 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar2 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar2 = iVar3 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar2;
    param_1[iVar3] = 0x20;
    param_1[0x104] = 0x20;
    goto LAB_41ca39e0;
  case 0x21:
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      iVar2 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar2] = 0x20;
    param_1[0x104] = 0x20;
    FUN_41ca0544(param_1,param_2,param_3[3]);
    return;
  case 0x22:
    if ((param_2 & 4) == 0) {
      iVar2 = *(int *)(param_1 + 0x100);
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar2 = 0;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = 0x2a;
      param_1[0x104] = 0x2a;
    }
    break;
  case 0x23:
    iVar2 = *(int *)(param_1 + 0x100);
LAB_41ca3b2e:
    if (iVar2 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      iVar2 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      goto LAB_41ca3b36;
    }
LAB_41ca3b34:
    iVar3 = iVar2 + 1;
LAB_41ca3b36:
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar2] = 0x26;
    param_1[0x104] = 0x26;
    return;
  case 0x24:
    iVar2 = *(int *)(param_1 + 0x100);
LAB_41ca39e0:
    uVar4 = 0x26;
    puVar6 = &UNK_41d3b9d8;
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = uVar4;
      param_1[0x104] = uVar4;
      if (puVar6 == &DAT_41d3b9d9) break;
      puVar6 = puVar6 + 1;
      uVar4 = *puVar6;
      iVar2 = iVar3;
    }
    return;
  case 0x25:
    cVar5 = 'c';
    pcVar7 = "complex ";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == " ") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    break;
  case 0x26:
    cVar5 = 'i';
    pcVar7 = "imaginary ";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == " ") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    break;
  case 0x2b:
    if (param_1[0x104] != '(') {
      iVar2 = *(int *)(param_1 + 0x100);
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = 0x20;
      param_1[0x104] = 0x20;
    }
    puVar6 = &UNK_41d3b9f4;
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar4 = 0x3a;
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = uVar4;
      param_1[0x104] = uVar4;
      if (puVar6 == &UNK_41d3b9f6) break;
      puVar6 = puVar6 + 1;
      uVar4 = *puVar6;
      iVar2 = iVar3;
    }
    break;
  case 0x2d:
    cVar5 = ' ';
    pcVar7 = " __vector(";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == "(") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 != 0xff) goto LAB_41ca3cda;
    goto LAB_41ca3d50;
  case 0x4d:
    cVar5 = ' ';
    pcVar7 = " transaction_safe";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == "e") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    break;
  case 0x4f:
    cVar5 = ' ';
    pcVar7 = " noexcept";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == "t") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
    goto LAB_41ca3c8a;
  case 0x50:
    cVar5 = ' ';
    pcVar7 = " throw";
    iVar2 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar2 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar2 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = cVar5;
      param_1[0x104] = cVar5;
      if (pcVar7 == "w") break;
      pcVar7 = pcVar7 + 1;
      cVar5 = *pcVar7;
      iVar2 = iVar3;
    }
LAB_41ca3c8a:
    iVar2 = param_3[3];
    if (iVar2 != 0) {
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 0;
        iVar2 = param_3[3];
        iVar1 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar1 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar1;
      param_1[iVar3] = 0x28;
      param_1[0x104] = 0x28;
      FUN_41ca0544(param_1,param_2,iVar2);
      iVar2 = *(int *)(param_1 + 0x100);
      if (iVar2 == 0xff) {
LAB_41ca3d50:
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,iVar2,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        iVar2 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
LAB_41ca3cda:
        iVar3 = iVar2 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar2] = 0x29;
      param_1[0x104] = 0x29;
      return;
    }
  }
  return;
}
