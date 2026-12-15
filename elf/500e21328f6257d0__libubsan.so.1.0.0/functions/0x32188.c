// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ed58、__asan_internal_strlen、__vector，使用字符串 "restrict"，并访问全局量 LAB_000327ec，按多分支选择处理路径。
// 名称：FUN_00032188
// 地址：0x32188
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00032188(undefined1 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  char cVar5;
  undefined1 uVar6;
  char *pcVar7;

  switch(*param_3) {
  case 3:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    return;
  default:
    FUN_0002ed58(param_1,param_2,param_3);
    return;
  case 0x19:
  case 0x1c:
    iVar1 = __asan_internal_strlen(" restrict");
    if (iVar1 != 0) {
      pcVar7 = " restrict";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " restrict" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x1a:
  case 0x1d:
    iVar1 = __asan_internal_strlen(" volatile");
    if (iVar1 != 0) {
      pcVar7 = " volatile";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " volatile" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x1b:
  case 0x1e:
    iVar1 = __asan_internal_strlen(" const");
    if (iVar1 != 0) {
      pcVar7 = " const";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (" const" + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x1f:
    iVar3 = *(int *)(param_1 + 0x100);
    if (iVar3 != 0xff) {
      iVar1 = iVar3 + 1;
      *(int *)(param_1 + 0x100) = iVar1;
      param_1[iVar3] = 0x20;
      param_1[0x104] = 0x20;
      goto LAB_000327ec;
    }
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar1 = 1;
    *param_1 = 0x20;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    goto LAB_000327f0;
  case 0x20:
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar1 = 0;
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar1] = 0x20;
    param_1[0x104] = 0x20;
  case 0x24:
    iVar1 = __asan_internal_strlen(&DAT_0004174c);
    if (iVar1 != 0) {
      uVar6 = 0x26;
      iVar3 = *(int *)(param_1 + 0x100);
      puVar4 = &DAT_0004174d;
      while( true ) {
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = uVar6;
        param_1[0x104] = uVar6;
        if (puVar4 == &DAT_0004174c + iVar1) break;
        uVar6 = *puVar4;
        iVar3 = iVar2;
        puVar4 = puVar4 + 1;
      }
    }
    break;
  case 0x21:
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 0xff) {
      iVar1 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar3 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar1] = 0x20;
    param_1[0x104] = 0x20;
    FUN_0002ed58(param_1,param_2,param_3[3]);
    return;
  case 0x22:
    if ((param_2 & 4) == 0) {
      iVar1 = *(int *)(param_1 + 0x100);
      if (iVar1 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar1 = 0;
      }
      else {
        iVar3 = iVar1 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar1] = 0x2a;
      param_1[0x104] = 0x2a;
    }
    break;
  case 0x23:
    iVar1 = *(int *)(param_1 + 0x100);
LAB_000327ec:
    if (iVar1 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar3 = 1;
      iVar1 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      goto LAB_000327f2;
    }
LAB_000327f0:
    iVar3 = iVar1 + 1;
LAB_000327f2:
    *(int *)(param_1 + 0x100) = iVar3;
    param_1[iVar1] = 0x26;
    param_1[0x104] = 0x26;
    return;
  case 0x25:
    iVar1 = __asan_internal_strlen("complex ");
    if (iVar1 != 0) {
      pcVar7 = "complex ";
      cVar5 = 'c';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if ("complex " + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x26:
    iVar1 = __asan_internal_strlen("imaginary ");
    if (iVar1 != 0) {
      pcVar7 = "imaginary ";
      cVar5 = 'i';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if ("imaginary " + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x2b:
    if (param_1[0x104] != '(') {
      iVar1 = *(int *)(param_1 + 0x100);
      if (iVar1 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar1 = 0;
        iVar3 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar3 = iVar1 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar1] = 0x20;
      param_1[0x104] = 0x20;
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar1 = __asan_internal_strlen(&DAT_00041768);
    if (iVar1 != 0) {
      uVar6 = 0x3a;
      iVar3 = *(int *)(param_1 + 0x100);
      puVar4 = &DAT_00041769;
      while( true ) {
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = uVar6;
        param_1[0x104] = uVar6;
        if (puVar4 == &DAT_00041768 + iVar1) break;
        uVar6 = *puVar4;
        iVar3 = iVar2;
        puVar4 = puVar4 + 1;
      }
    }
    break;
  case 0x2d:
    iVar1 = __asan_internal_strlen(" __vector(");
    if (iVar1 != 0) {
      pcVar7 = " __vector(";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " __vector(" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 != 0xff) goto LAB_00032710;
    goto LAB_00032586;
  case 0x4d:
    iVar1 = __asan_internal_strlen(" transaction_safe");
    if (iVar1 != 0) {
      pcVar7 = " transaction_safe";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (" transaction_safe" + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    break;
  case 0x4f:
    iVar1 = __asan_internal_strlen(" noexcept");
    if (iVar1 != 0) {
      pcVar7 = " noexcept";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (pcVar7 == " noexcept" + iVar1) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
    goto LAB_000326bc;
  case 0x50:
    iVar1 = __asan_internal_strlen(" throw");
    if (iVar1 != 0) {
      pcVar7 = " throw";
      cVar5 = ' ';
      iVar3 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar7 = pcVar7 + 1;
        if (iVar3 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 0;
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        param_1[iVar3] = cVar5;
        param_1[0x104] = cVar5;
        if (" throw" + iVar1 == pcVar7) break;
        cVar5 = *pcVar7;
        iVar3 = iVar2;
      }
    }
LAB_000326bc:
    iVar1 = param_3[3];
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x100);
      if (iVar3 == 0xff) {
        iVar3 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar1 = param_3[3];
        iVar2 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar2 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar2;
      param_1[iVar3] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0002ed58(param_1,param_2,iVar1);
      iVar1 = *(int *)(param_1 + 0x100);
      if (iVar1 == 0xff) {
LAB_00032586:
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,iVar1,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        iVar1 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
LAB_00032710:
        iVar3 = iVar1 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      param_1[iVar1] = 0x29;
      param_1[0x104] = 0x29;
      return;
    }
  }
  return;
}
