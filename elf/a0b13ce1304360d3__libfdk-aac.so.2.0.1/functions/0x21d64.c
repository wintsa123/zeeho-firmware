// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021814、FUN_0002a834、memcpy、FUN_000212ec、FUN_00021c4c，操作全局量 LAB_00022010、LAB_00021de4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00021d64
// 地址：0x21d64
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00021d64(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6,
            int param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  void *__dest;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;

  if (param_7 == 0) {
    bVar8 = 0;
    if (*(char *)((int)param_1 + 0x1039) == -1) {
      iVar2 = *param_1;
      *(undefined1 *)((int)param_1 + 0x1039) = *(undefined1 *)(param_2 + 0x52a);
LAB_00022010:
      bVar1 = param_7 == 0;
      bVar5 = bVar8 | bVar1;
    }
    else {
      iVar2 = *param_1;
      bVar1 = true;
      bVar5 = 1;
    }
LAB_00021de4:
    iVar4 = (int)(char)param_1[0x40e];
    if (iVar4 == 0) {
      iVar4 = 1;
      *(undefined1 *)(param_1 + 0x40e) = 1;
    }
    iVar10 = *(int *)(iVar2 + 0x80);
    *(int *)(param_2 + 0x53c) = iVar4;
    if (iVar10 == 1) {
      iVar4 = param_1[0x411];
      if (iVar4 == 0) {
LAB_00022044:
        if (param_7 != 0) goto switchD_00022264_default;
        param_1[0x409] = 0;
        param_1[0x408] = 0;
        param_1[0x40c] = 0;
        param_1[0x40d] = 0;
        param_1[0x40a] = 0;
        param_1[0x40b] = 0;
        if (*(int *)(iVar2 + 0x84) < 1) {
LAB_00022158:
          param_1[0x411] = 3;
          iVar4 = *(int *)(param_2 + 0x53c);
        }
        else {
          iVar2 = 1;
LAB_0002233e:
          param_1[0x411] = iVar2;
          FUN_00021814(0,param_1,param_3 + 0x714,param_5,param_2);
          iVar4 = *(int *)(param_2 + 0x53c);
        }
      }
      else {
        if (param_7 != 0) goto LAB_00022248;
        param_1[0x408] = 0;
        switch(iVar4) {
        case 1:
switchD_00021ff2_caseD_1:
          if (param_1[0x409] < *(int *)(iVar2 + 0x84)) {
            iVar2 = 4;
            goto LAB_0002233e;
          }
          goto LAB_00022158;
        case 2:
          goto switchD_00022264_caseD_2;
        case 3:
          goto switchD_00022264_caseD_3;
        case 4:
          iVar10 = 0;
          goto switchD_00022264_caseD_4;
        }
switchD_00021ff2_default:
        iVar4 = *(int *)(param_2 + 0x53c);
      }
LAB_00021ebc:
      if (iVar4 == 1) {
        FUN_0002a834(param_2 + 0x222,(void *)(param_3 + 0x718),param_3 + 0x738,
                     (char)param_1[0x40e] == '\x01');
        memcpy((void *)((int)param_1 + 0x11d6),(void *)(param_3 + 0x718),0x20);
        iVar4 = *(int *)(param_2 + 0x53c);
      }
    }
    else {
      if (1 < iVar10 - 2U) goto LAB_00021eba;
LAB_00021e04:
      iVar4 = param_1[0x411];
      if (iVar4 == 0) {
        if (param_1[0x407] == 0) {
          if (param_1[0x406] == 0) {
            bVar1 = true;
          }
          if (bVar1) {
            iVar2 = *(int *)(iVar2 + 0x84);
            param_1[0x409] = 0;
            if (iVar2 < 1) {
              iVar2 = 3;
            }
            else {
              iVar2 = 4;
            }
            param_1[0x411] = iVar2;
            iVar4 = *(int *)(param_2 + 0x53c);
            param_1[0x408] = 0;
            goto LAB_00021eba;
          }
          goto switchD_00022264_default;
        }
        goto switchD_00021e3a_default;
      }
      if ((param_1[0x407] != 0) || (param_1[0x406] != 0 && param_7 != 0)) {
        iVar10 = param_1[0x408] + 1;
        param_1[0x408] = iVar10;
        switch(iVar4) {
        case 1:
          goto switchD_00021e3a_caseD_1;
        case 2:
          goto switchD_00021e3a_caseD_2;
        case 3:
          goto switchD_00022184_caseD_3;
        case 4:
          goto switchD_00022184_caseD_4;
        default:
          goto switchD_00021e3a_default;
        }
      }
      param_1[0x408] = 0;
      switch(iVar4) {
      case 1:
        break;
      case 2:
switchD_00021e3a_caseD_2:
        iVar10 = param_1[0x409];
        iVar4 = iVar10 + -1;
        param_1[0x409] = iVar4;
        if (param_7 == 0) {
          if (param_1[0x407] == 0) {
            if (*(int *)(iVar2 + 0x84) < 1) goto LAB_00022158;
            param_1[0x411] = 4;
            iVar2 = FUN_000212ec(iVar2,iVar10,1);
            iVar4 = *(int *)(param_2 + 0x53c);
            param_1[0x409] = iVar2;
            goto LAB_00021ebc;
          }
          if (-1 < iVar4) goto switchD_00021ff2_default;
        }
        else if (-1 < iVar4) goto switchD_00022264_default;
        break;
      case 3:
        iVar10 = 0;
switchD_00022184_caseD_3:
        if (iVar10 <= *(int *)(iVar2 + 0x8c)) goto switchD_00021e3a_default;
LAB_000220fa:
        if (0 < *(int *)(iVar2 + 0x88)) {
          param_1[0x409] = *(int *)(iVar2 + 0x88) + -1;
          param_1[0x411] = 2;
          iVar4 = *(int *)(param_2 + 0x53c);
          goto LAB_00021eba;
        }
        break;
      case 4:
        iVar10 = 0;
switchD_00022184_caseD_4:
        iVar9 = param_1[0x409];
        iVar4 = iVar9 + 1;
        param_1[0x409] = iVar4;
        if (iVar10 <= *(int *)(iVar2 + 0x8c)) {
          if (*(int *)(iVar2 + 0x84) <= iVar4) {
LAB_000221bc:
            param_1[0x411] = 3;
          }
          goto switchD_00021e3a_default;
        }
        if (0 < *(int *)(iVar2 + 0x88)) {
          param_1[0x411] = 2;
          iVar2 = FUN_000212ec(iVar2,iVar9,0);
          iVar4 = *(int *)(param_2 + 0x53c);
          param_1[0x409] = iVar2;
          goto LAB_00021eba;
        }
        break;
      default:
switchD_00021e3a_default:
        iVar4 = *(int *)(param_2 + 0x53c);
        goto LAB_00021eba;
      }
switchD_00021e3a_caseD_1:
      param_1[0x411] = 0;
      iVar4 = *(int *)(param_2 + 0x53c);
LAB_00021eba:
      if (param_7 == 0) goto LAB_00021ebc;
LAB_00021f10:
      if (bVar5 == 0) {
        bVar7 = 0;
        goto LAB_00021f16;
      }
    }
    bVar7 = bVar8;
    if (iVar4 == 3) {
      memcpy((void *)(param_3 + 0x718),(void *)((int)param_1 + 0x11d6),0x20);
      iVar2 = param_1[0x47f];
      iVar4 = *(int *)(param_2 + 0x53c);
      *(int *)(param_3 + 0x7a8) = param_1[0x47e];
      *(int *)(param_3 + 0x7ac) = iVar2;
      goto LAB_00021f16;
    }
  }
  else {
    if ((2 < param_1[0x411]) && (iVar2 = *param_1, param_1[0x408] < *(int *)(iVar2 + 0x8c))) {
      if (*(char *)((int)param_1 + 0x1039) == -1) {
        bVar8 = 1;
        *(undefined1 *)((int)param_1 + 0x1039) = *(undefined1 *)(param_2 + 0x52a);
        goto LAB_00022010;
      }
      bVar5 = 1;
      bVar1 = false;
      bVar8 = 1;
      goto LAB_00021de4;
    }
    if (*(char *)((int)param_1 + 0x1039) == -1) {
      *(undefined1 *)((int)param_1 + 0x1039) = *(undefined1 *)(param_2 + 0x52a);
    }
    *(char *)(param_1 + 0x40e) = (char)*(undefined4 *)(param_2 + 0x53c);
    FUN_00021c4c(param_1,param_2,param_3);
    iVar2 = *param_1;
    bVar1 = false;
    param_1[0x405] = 0;
    if (*(int *)(iVar2 + 0x80) == 1) {
      iVar4 = param_1[0x411];
      if (iVar4 == 0) {
        bVar5 = 0;
        bVar8 = 0;
        goto LAB_00022044;
      }
      bVar5 = 0;
      bVar8 = 0;
LAB_00022248:
      iVar10 = param_1[0x408] + 1;
      param_1[0x408] = iVar10;
      switch(iVar4) {
      case 1:
        if (param_7 == 0) goto switchD_00021ff2_caseD_1;
LAB_000220e0:
        param_1[0x411] = 0;
        break;
      case 2:
switchD_00022264_caseD_2:
        iVar4 = param_1[0x409];
        iVar10 = iVar4 + -1;
        param_1[0x409] = iVar10;
        if (param_7 == 0) {
          if (*(int *)(iVar2 + 0x84) < 1) goto LAB_00022158;
          param_1[0x411] = 4;
          iVar2 = FUN_000212ec(iVar2,iVar4,1);
          param_1[0x409] = iVar2 + -1;
          param_1[0x40a] = 0;
          param_1[0x40b] = 0;
          param_1[0x40c] = 0;
          param_1[0x40d] = 0;
          FUN_00021814(0,param_1,param_3 + 0x714,param_5,param_2);
          iVar4 = *(int *)(param_2 + 0x53c);
          goto LAB_00021ebc;
        }
        if (iVar10 < 0) goto LAB_000220e0;
        break;
      case 3:
switchD_00022264_caseD_3:
        if (*(int *)(iVar2 + 0x8c) < param_1[0x408]) goto LAB_000220fa;
        if (param_7 == 0) goto switchD_00021ff2_default;
        param_1[0x40a] = 0;
        param_1[0x40b] = 0;
        param_1[0x40c] = 0;
        param_1[0x40d] = 0;
        iVar4 = *(int *)(param_2 + 0x53c);
        goto LAB_00021f10;
      case 4:
switchD_00022264_caseD_4:
        if (*(int *)(iVar2 + 0x8c) < iVar10) {
          if (*(int *)(iVar2 + 0x88) < 1) goto switchD_00021e3a_caseD_1;
          param_1[0x411] = 2;
          iVar2 = FUN_000212ec(iVar2,param_1[0x409],0);
          iVar4 = *(int *)(param_2 + 0x53c);
          param_1[0x409] = iVar2;
        }
        else {
          if (param_7 != 0) {
            param_1[0x40a] = 0;
            param_1[0x40b] = 0;
            param_1[0x40c] = 0;
            param_1[0x40d] = 0;
          }
          if (*(int *)(iVar2 + 0x84) <= param_1[0x409]) goto LAB_000221bc;
          FUN_00021814(0,param_1,param_3 + 0x714,param_5,param_2);
          iVar4 = *(int *)(param_2 + 0x53c);
        }
        goto LAB_00021eba;
      }
switchD_00022264_default:
      iVar4 = *(int *)(param_2 + 0x53c);
      goto LAB_00021f10;
    }
    if (*(int *)(iVar2 + 0x80) - 2U < 2) {
      bVar5 = 0;
      bVar8 = 0;
      goto LAB_00021e04;
    }
    iVar4 = *(int *)(param_2 + 0x53c);
    bVar8 = 0;
    bVar5 = 0;
    bVar7 = 0;
LAB_00021f16:
    if ((iVar4 == 3) && (*(char *)(param_3 + 0x714) == '\0')) {
      if (bVar5 == 0) {
        iVar2 = param_1[0x407];
        param_1[0x407] = param_7;
        param_1[0x406] = iVar2;
        return 0;
      }
      __dest = *(void **)(param_2 + 0x50c);
      *(int *)(param_2 + 0x52c) = param_1[0x40f];
      *(undefined1 *)(param_2 + 0x52a) = *(undefined1 *)((int)param_1 + 0x1039);
      uVar6 = 0;
      if (param_1[0x411] == 3) {
        FUN_000a8b30((void *)(param_2 + 0x510),0x10);
        FUN_000a8b30(__dest,0x1000);
      }
      else {
        memcpy((void *)(param_2 + 0x510),param_1 + 0x401,0x10);
        memcpy(__dest,param_1 + 1,0x1000);
      }
      goto switchD_00021fb8_caseD_2;
    }
  }
  if (*(int *)(*param_1 + 0x80) == 1) {
    iVar2 = param_1[0x411];
    uVar6 = 1;
    switch(iVar2) {
    case 1:
    case 4:
      uVar6 = FUN_00021814(1,param_1,param_3 + 0x714,param_5,param_2);
      break;
    case 2:
      break;
    case 3:
      *(undefined1 *)(param_2 + 0x529) = 0;
      uVar3 = *(undefined4 *)(param_2 + 0x50c);
      *(undefined1 *)(param_2 + 0x52a) = *(undefined1 *)((int)param_1 + 0x1039);
      if (1 < param_1[0x40f] - 1U) {
        iVar2 = 0;
      }
      *(int *)(param_2 + 0x52c) = iVar2;
      param_1[0x40f] = iVar2;
      FUN_000a8b30(uVar3,param_5 << 2);
      FUN_000a8b30(param_1 + 1,param_5 << 2);
      break;
    default:
      goto switchD_00021fb8_default;
    }
  }
  else {
    if (*(int *)(*param_1 + 0x80) == 2) {
      uVar6 = FUN_000214ac(param_1,param_2,param_4,param_5,param_7,bVar8);
      goto switchD_00021fb8_caseD_2;
    }
    if (param_7 == 0) {
      uVar6 = 1;
      FUN_000a8b30(*(undefined4 *)(param_2 + 0x50c),param_5 << 2);
      *(undefined1 *)(param_2 + 0x52a) = *(undefined1 *)((int)param_1 + 0x1039);
      goto switchD_00021fb8_caseD_2;
    }
switchD_00021fb8_default:
    uVar6 = 0;
  }
switchD_00021fb8_caseD_2:
  iVar2 = param_1[0x407];
  if (bVar7 != 0) {
    uVar6 = 0xffffffff;
  }
  param_1[0x407] = param_7;
  param_1[0x406] = iVar2;
  return uVar6;
}
