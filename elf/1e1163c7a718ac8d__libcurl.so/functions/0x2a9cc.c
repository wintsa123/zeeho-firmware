// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00052448、FUN_00020518、FUN_0001e6c8、FUN_00057c04、FUN_0005654c，使用字符串 "HEAD"，并访问全局量 LAB_0002aba6，按多分支选择处理路径。
// 名称：FUN_0002a9cc
// 地址：0x2a9cc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a9cc(int param_1,uint param_2,double *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  double dVar7;

  if (param_1 == 0) {
    return 0x2b;
  }
  uVar3 = param_2 & 0xf00000;
  if (uVar3 == 0x400000) {
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x40001b:
      uVar3 = thunk_FUN_00052448();
      *(uint *)param_3 = uVar3;
      return 0;
    case 0x40001c:
      uVar3 = FUN_00020518();
      *(uint *)param_3 = uVar3;
      return 0;
    default:
      return 0x30;
    case 0x400022:
      *(uint *)param_3 = param_1 + 0xc5c;
      return 0;
    case 0x40002b:
    case 0x40002d:
      goto switchD_0002abd8_caseD_40002b;
    }
  }
  if (0x400000 < uVar3) {
    if (uVar3 == 0x500000) {
      if (param_3 != (double *)0x0 && param_2 == 0x50002c) {
        uVar3 = FUN_0001e6c8(param_1,0);
        *(uint *)param_3 = uVar3;
        return 0;
      }
LAB_0002aba6:
      return 0x30;
    }
    if (uVar3 != 0x600000) {
      return 0x30;
    }
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x600007:
      uVar3 = *(uint *)(param_1 + 0x6b4);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6b0);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600008:
      uVar3 = *(uint *)(param_1 + 0x6ac);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6a8);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600009:
      uVar3 = *(uint *)(param_1 + 0x6d4);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6d0);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x60000a:
      uVar3 = *(uint *)(param_1 + 0x6dc);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6d8);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    default:
      goto LAB_0002aba6;
    case 0x60000e:
      uVar3 = *(uint *)(param_1 + 0xbb4);
      *(uint *)param_3 = uVar3;
      *(int *)((int)param_3 + 4) = (int)uVar3 >> 0x1f;
      return 0;
    case 0x60000f:
      if (*(int *)(param_1 + 0x6c4) << 0x19 < 0) {
        dVar7 = *(double *)(param_1 + 0x698);
        goto LAB_0002af58;
      }
      break;
    case 0x600010:
      if (*(int *)(param_1 + 0x6c4) << 0x1a < 0) {
        dVar7 = *(double *)(param_1 + 0x6a0);
        goto LAB_0002af58;
      }
      break;
    case 0x600032:
      uVar3 = *(uint *)(param_1 + 0x6cc);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6c8);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600033:
      uVar3 = *(uint *)(param_1 + 0x6e4);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6e0);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600034:
      uVar3 = *(uint *)(param_1 + 0x6ec);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6e8);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600035:
      uVar3 = *(uint *)(param_1 + 0x6fc);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6f8);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600036:
      uVar3 = *(uint *)(param_1 + 0x704);
      *(uint *)param_3 = *(uint *)(param_1 + 0x700);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600037:
      uVar3 = *(uint *)(param_1 + 0x70c);
      *(uint *)param_3 = *(uint *)(param_1 + 0x708);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600038:
      uVar3 = *(uint *)(param_1 + 0x6f4);
      *(uint *)param_3 = *(uint *)(param_1 + 0x6f0);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    case 0x600039:
      uVar3 = *(uint *)(param_1 + 0xbe4);
      *(uint *)param_3 = *(uint *)(param_1 + 0xbe0);
      *(uint *)((int)param_3 + 4) = uVar3;
      return 0;
    }
    dVar7 = 1.25986739689518e-321;
LAB_0002af58:
    *param_3 = dVar7;
    return 0;
  }
  if (uVar3 == 0x200000) {
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x200002:
      *(uint *)param_3 = *(uint *)(param_1 + 0xba8);
      return 0;
    default:
      return 0x30;
    case 0x20000b:
      *(uint *)param_3 = *(uint *)(param_1 + 3000);
      return 0;
    case 0x20000c:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbc0);
      return 0;
    case 0x20000d:
      *(uint *)param_3 = *(uint *)(param_1 + 0x3d0);
      return 0;
    case 0x20000e:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbb4);
      return 0;
    case 0x200014:
      *(uint *)param_3 = *(uint *)(param_1 + 0x848);
      return 0;
    case 0x200016:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbac);
      return 0;
    case 0x200017:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbcc);
      return 0;
    case 0x200018:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbc8);
      return 0;
    case 0x200019:
      *(uint *)param_3 = *(uint *)(param_1 + 0x840);
      return 0;
    case 0x20001a:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbd0);
      return 0;
    case 0x20001d:
      uVar3 = FUN_0001e6c8(param_1,0);
      *(uint *)param_3 = uVar3;
      return 0;
    case 0x200023:
      goto switchD_0002ac44_caseD_200023;
    case 0x200025:
      *(uint *)param_3 = *(uint *)(param_1 + 0xa90);
      return 0;
    case 0x200026:
      *(uint *)param_3 = *(uint *)(param_1 + 0xa94);
      return 0;
    case 0x200027:
      *(uint *)param_3 = *(uint *)(param_1 + 0xa98);
      return 0;
    case 0x200028:
      *(uint *)param_3 = *(uint *)(param_1 + 0xc18);
      return 0;
    case 0x20002a:
      *(uint *)param_3 = *(uint *)(param_1 + 0xc50);
      return 0;
    case 0x20002e:
      switch(*(undefined4 *)(param_1 + 0xbb0)) {
      case 10:
        goto switchD_0002afda_caseD_a;
      case 0xb:
        *(uint *)param_3 = 2;
        return 0;
      default:
        *(uint *)param_3 = 0;
        return 0;
      case 0x14:
        *(uint *)param_3 = 3;
        return 0;
      case 0x1e:
        *(uint *)param_3 = 0x1e;
        return 0;
      }
    case 0x20002f:
      *(uint *)param_3 = *(uint *)(param_1 + 0x438);
      return 0;
    case 0x200030:
      *(uint *)param_3 = *(uint *)(param_1 + 0xc58);
      return 0;
    case 0x20003b:
      *(uint *)param_3 = *(uint *)(param_1 + 0xc64);
      return 0;
    }
  }
  if (uVar3 != 0x300000) {
    if (uVar3 != 0x100000) {
      return 0x30;
    }
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x100001:
      pcVar4 = *(char **)(param_1 + 0xaf4);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "";
      }
      break;
    default:
      return 0x30;
    case 0x100012:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbd4);
      return 0;
    case 0x100015:
      *(uint *)param_3 = *(uint *)(param_1 + 0x478);
      return 0;
    case 0x10001e:
      *(uint *)param_3 = *(uint *)(param_1 + 0xa70);
      return 0;
    case 0x10001f:
      *(uint *)param_3 = *(uint *)(param_1 + 0xbd8);
      return 0;
    case 0x100020:
      *(uint *)param_3 = param_1 + 0xbe8;
      return 0;
    case 0x100024:
      *(uint *)param_3 = *(uint *)(param_1 + 0x56c);
      return 0;
    case 0x100029:
      *(uint *)param_3 = param_1 + 0xc20;
      return 0;
    case 0x100031:
      *(uint *)param_3 = *(uint *)(param_1 + 0xc54);
      return 0;
    case 0x10003a:
      pcVar4 = *(char **)(param_1 + 0x4c4);
      if (pcVar4 == (char *)0x0) {
        if ((int)((uint)*(byte *)(param_1 + 0x676) << 0x1c) < 0) {
          pcVar4 = "HEAD";
        }
        else {
          uVar3 = (uint)*(byte *)(param_1 + 0xb96);
          if (uVar3 == 4) {
            pcVar4 = "PUT";
          }
          else if (uVar3 < 5) {
            if (uVar3 - 1 < 3) {
              pcVar4 = "POST";
            }
            else {
              pcVar4 = "GET";
            }
          }
          else if (uVar3 == 5) {
            pcVar4 = "HEAD";
          }
          else {
            pcVar4 = "GET";
          }
        }
      }
      break;
    case 0x10003c:
      *(uint *)param_3 = *(uint *)(param_1 + 0xaf8);
      return 0;
    case 0x10003d:
    case 0x10003e:
      *(uint *)param_3 = 0;
      return 0;
    }
    *(char **)param_3 = pcVar4;
    return 0;
  }
  if (param_3 == (double *)0x0) {
    return 0x30;
  }
  switch(param_2) {
  case 0x300003:
    puVar5 = (undefined4 *)(param_1 + 0x6c8);
    break;
  case 0x300004:
    puVar5 = (undefined4 *)(param_1 + 0x6e0);
    break;
  case 0x300005:
    puVar5 = (undefined4 *)(param_1 + 0x6e8);
    break;
  case 0x300006:
    puVar5 = (undefined4 *)(param_1 + 0x6f8);
    break;
  case 0x300007:
    puVar5 = (undefined4 *)(param_1 + 0x6b0);
    goto LAB_0002ae7e;
  case 0x300008:
    puVar5 = (undefined4 *)(param_1 + 0x6a8);
    goto LAB_0002ae7e;
  case 0x300009:
    puVar5 = (undefined4 *)(param_1 + 0x6d0);
    goto LAB_0002ae7e;
  case 0x30000a:
    puVar5 = (undefined4 *)(param_1 + 0x6d8);
LAB_0002ae7e:
    dVar7 = (double)FUN_00057c04(*puVar5,puVar5[1]);
    *param_3 = dVar7;
    return 0;
  default:
    goto LAB_0002aba6;
  case 0x30000f:
    if (*(int *)(param_1 + 0x6c4) << 0x19 < 0) {
      dVar7 = (double)FUN_00057c04(*(undefined4 *)(param_1 + 0x698),*(undefined4 *)(param_1 + 0x69c)
                                  );
      goto LAB_0002ae2c;
    }
    goto LAB_0002b0fc;
  case 0x300010:
    if (*(int *)(param_1 + 0x6c4) << 0x1a < 0) {
      dVar7 = (double)FUN_00057c04(*(undefined4 *)(param_1 + 0x6a0),*(undefined4 *)(param_1 + 0x6a4)
                                  );
      goto LAB_0002ae2c;
    }
LAB_0002b0fc:
    dVar7 = -1.0;
LAB_0002ae2c:
    *param_3 = dVar7;
    return 0;
  case 0x300011:
    puVar5 = (undefined4 *)(param_1 + 0x700);
    break;
  case 0x300013:
    puVar5 = (undefined4 *)(param_1 + 0x708);
    break;
  case 0x300021:
    puVar5 = (undefined4 *)(param_1 + 0x6f0);
  }
  dVar7 = (double)FUN_00057c04(*puVar5,puVar5[1]);
  *param_3 = dVar7 / 1000000.0;
  return 0;
switchD_0002abd8_caseD_40002b:
  iVar6 = *(int *)(param_1 + 0xc);
  *(uint *)param_3 = param_1 + 0xc70;
  iVar1 = FUN_0005654c();
  *(undefined4 *)(param_1 + 0xc74) = 0;
  *(int *)(param_1 + 0xc70) = iVar1;
  if (iVar1 == 0 || iVar6 == 0) {
    return 0;
  }
  uVar2 = FUN_00057068(param_1,0,param_2,0);
  *(undefined4 *)(param_1 + 0xc74) = uVar2;
  return 0;
switchD_0002ac44_caseD_200023:
  if (*(int *)(param_1 + 0xba8) == 0x130) {
switchD_0002afda_caseD_a:
    *(uint *)param_3 = 1;
    return 0;
  }
  *(uint *)param_3 = *(byte *)(param_1 + 0xc68) & 1;
  return 0;
}
