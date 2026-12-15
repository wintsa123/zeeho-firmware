// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f1e0、FUN_4152e6d4、FUN_41530a3a、FUN_41530a1a、FUN_4152e962，操作全局量 LAB_41537318、LAB_41537320，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4153713a
// 地址：0x4153713a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153713a(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined4 local_64;
  ushort local_58;
  short local_56;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  ushort *local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  uVar6 = *param_1;
  uVar7 = param_1[5];
  do {
    if (param_2 == (int *)0x0) {
      param_1[5] = uVar7;
      return;
    }
    iVar9 = param_2[1];
    if (iVar9 != 0) {
      uVar1 = FUN_4152f1e0(uVar6);
      FUN_4152e6d4(iVar9,uVar1);
    }
    puVar3 = (ushort *)param_2[4];
    uVar5 = (uint)*puVar3;
    if (0xa2 < uVar5) goto switchD_415371ee_caseD_2a;
    if (uVar5 < 0x6e) {
      if (uVar5 == 3) {
        FUN_41530a3a(uVar6,6,1,0,0x102,0xfffffffc);
        FUN_41530a1a(*param_1,1);
        uVar10 = 1;
        uVar1 = param_1[7];
LAB_41537318:
        iVar9 = 0;
        uVar2 = uVar6;
        goto LAB_41537320;
      }
      if (uVar5 - 0x21 < 0x41) goto switchD_4153721a_caseD_6e;
      goto switchD_415371ee_caseD_2a;
    }
    piVar4 = param_2;
    switch(uVar5) {
    case 0x6e:
    case 0x6f:
    case 0x70:
switchD_4153721a_caseD_6e:
      local_54 = -1;
      local_50 = -1;
      uVar1 = *param_1;
      local_4c = 0;
      iVar9 = *(int *)(param_1[2] + ((int)puVar3 - param_1[1] >> 1) * 4);
      if (iVar9 == 0) {
        uVar10 = 0x102;
        iVar15 = -8;
        iVar14 = -4;
      }
      else {
        uVar10 = 0x10b;
        iVar15 = iVar9 + 4;
        iVar14 = iVar9;
      }
      uVar2 = FUN_4152e962(param_1,puVar3,&local_58,&local_56,&local_54,&local_50,0);
      if (0x2b < local_58) {
        if (local_58 != 0x69) {
          if (local_58 == 0x6d) goto switchD_415371ee_caseD_29;
          if (local_58 == 0x68) goto switchD_415371ee_caseD_21;
          break;
        }
        local_64 = FUN_4152f1e0(uVar1);
        FUN_4152e6d4(param_2[3],local_64);
LAB_415374fc:
        FUN_41530a3a(uVar1,6,6,0,uVar10,iVar14);
        FUN_41535686(param_1,local_56,uVar2,&local_4c);
        FUN_41530a3a(uVar1,6,1,0,uVar10,iVar15);
        FUN_41530a3a(uVar1,6,uVar10,iVar14,6,0);
        FUN_41530860(uVar1,0x19,1,0,1,0,0x200,1);
        FUN_41530a3a(uVar1,6,uVar10,iVar15,1,0);
        if (local_58 == 0x69) {
          uVar10 = FUN_41531776(uVar1,2,1,0,0x200,local_50 + 1);
          FUN_4152e6c0(uVar10,local_64);
          if ((local_58 != 0x69) || (local_54 != 0)) goto LAB_415375d4;
          uVar10 = FUN_415316a8(uVar1,0x16);
        }
        else {
LAB_415375d4:
          uVar10 = FUN_41531776(uVar1,2,1,0,0x200,local_54 + 2);
        }
        FUN_4152e6c0(uVar10,param_2[5]);
        uVar10 = local_4c;
        uVar1 = FUN_4152f1e0(uVar1);
        FUN_4152e6d4(uVar10,uVar1);
        if (iVar9 == 0) {
          uVar1 = 2;
          goto LAB_415375c4;
        }
        break;
      }
      if (local_58 < 0x21) break;
      switch(local_58) {
      case 0x21:
      case 0x23:
      case 0x27:
switchD_415371ee_caseD_21:
        if ((local_56 == 0x11) || (local_56 == 0x16)) {
          uVar2 = param_2[3];
          uVar10 = FUN_4152f1e0(uVar1);
          FUN_4152e6d4(uVar2,uVar10);
          FUN_41530a3a(uVar1,6,6,0,0x102,0xfffffffc);
          FUN_41530a1a(*param_1,1);
          uVar13 = 0;
          goto LAB_41537386;
        }
        if (local_58 == 0x27) {
          local_50 = 0;
LAB_41537398:
          FUN_41530a3a(uVar1,6,1,0,uVar10,iVar15);
          FUN_41530a3a(uVar1,6,6,0,uVar10,iVar14);
          uVar2 = FUN_41531776(uVar1,5,1,0,0x200,local_50 + 1);
          FUN_41530860(uVar1,0x1b,uVar10,iVar15,1,0,0x200,1);
        }
        else {
          if (0x23 < local_58) goto LAB_41537398;
          FUN_41530a3a(uVar1,6,6,0,uVar10,iVar14);
          uVar2 = FUN_41531776(uVar1,5,6,0,uVar10,iVar15);
        }
        FUN_41535224(param_1);
        FUN_41530a3a(uVar1,6,uVar10,iVar14,6,0);
        uVar10 = FUN_415316a8(uVar1,0x16);
        FUN_4152e6c0(uVar10,param_2[5]);
        if (local_58 == 0x68) {
          uVar11 = param_2[3];
          uVar10 = FUN_4152f1e0(uVar1);
          FUN_4152e6d4(uVar11,uVar10);
        }
        uVar10 = FUN_4152f1e0(uVar1);
        FUN_4152e6c0(uVar2,uVar10);
        if (iVar9 == 0) {
          FUN_41530a1a(*param_1,2);
        }
        bVar16 = local_58 == 0x23;
        break;
      case 0x22:
      case 0x24:
        FUN_41530a3a(uVar1,6,6,0,uVar10,iVar14);
        FUN_41535686(param_1,local_56,uVar2,&local_4c);
        FUN_41530a3a(uVar1,6,uVar10,iVar14,6,0);
        uVar10 = FUN_415316a8(uVar1,0x16);
        FUN_4152e6c0(uVar10,param_2[5]);
        uVar10 = local_4c;
        uVar2 = FUN_4152f1e0(uVar1);
        FUN_4152e6d4(uVar10,uVar2);
        if (iVar9 == 0) {
          FUN_41530a1a(*param_1,1);
        }
        bVar16 = local_58 == 0x24;
        break;
      case 0x25:
        FUN_41530a3a(uVar1,6,6,0,uVar10,iVar14);
        FUN_41530a3a(uVar1,6,uVar10,iVar14,0x200,0);
        uVar2 = FUN_41531776(uVar1,1,6,0,0x200,0);
        FUN_4152e6c0(uVar2,param_2[5]);
        uVar11 = FUN_415316a8(uVar1,0x16);
        uVar8 = param_2[3];
        uVar2 = FUN_4152f1e0(uVar1);
        FUN_4152e6d4(uVar8,uVar2);
        FUN_41530a3a(uVar1,6,6,0,uVar10,iVar14);
        FUN_41530a3a(uVar1,6,uVar10,iVar14,0x200,0);
        uVar10 = FUN_415316a8(uVar1,0x16);
        FUN_4152e6c0(uVar10,param_2[5]);
        uVar1 = FUN_4152f1e0(uVar1);
        goto LAB_41537680;
      case 0x26:
        FUN_41530a3a(uVar1,6,6,0,uVar10,iVar14);
        FUN_41530a3a(uVar1,6,uVar10,iVar14,0x200,0);
        uVar11 = FUN_41531776(uVar1,0,6,0,0x200,0);
        FUN_41535686(param_1,local_56,uVar2,&local_4c);
        uVar10 = FUN_415316a8(uVar1,0x16);
        FUN_4152e6c0(uVar10,param_2[5]);
        uVar10 = local_4c;
        uVar2 = FUN_4152f1e0(uVar1);
        FUN_4152e6d4(uVar10,uVar2);
        uVar1 = FUN_4152f1e0(uVar1);
LAB_41537680:
        FUN_4152e6c0(uVar11,uVar1);
        if (iVar9 == 0) {
          uVar1 = 1;
LAB_415375c4:
          FUN_41530a1a(*param_1,uVar1);
        }
        goto switchD_415371ee_caseD_2a;
      case 0x28:
        local_64 = 0;
        goto LAB_415374fc;
      case 0x29:
      case 0x2b:
        goto switchD_415371ee_caseD_29;
      default:
        goto switchD_415371ee_caseD_2a;
      }
      if (bVar16) {
switchD_415371ee_caseD_29:
        uVar10 = param_2[3];
        uVar1 = FUN_4152f1e0(uVar1);
LAB_41537484:
        FUN_4152e6d4(uVar10,uVar1);
      }
      break;
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
      uVar1 = *param_1;
      uVar5 = uVar5 - 0x71 & 0xffff;
      if (uVar5 < 2) {
        iVar9 = 4;
      }
      else {
        iVar9 = 6;
      }
      uVar13 = *(ushort *)((int)puVar3 + iVar9) & 1;
      if ((*(ushort *)((int)puVar3 + iVar9) & 1) != 0) {
        FUN_41530a3a(uVar1,6,6,0,0x102,0xfffffffc);
        uVar10 = FUN_41531776(uVar1,1,6,0,0x200,0);
        FUN_4152e6c0(uVar10,param_2[5]);
        uVar10 = param_2[3];
        uVar1 = FUN_4152f1e0(uVar1);
        FUN_4152e6d4(uVar10,uVar1);
        if (uVar5 < 2) {
          uVar1 = 2;
        }
        else {
          uVar1 = 3;
        }
        goto LAB_415375c4;
      }
      uVar2 = param_2[3];
      uVar10 = FUN_4152f1e0(uVar1);
      FUN_4152e6d4(uVar2,uVar10);
      FUN_41530a3a(uVar1,6,6,uVar13,0x102,0xfffffffc);
      FUN_41530a1a(*param_1,1);
LAB_41537386:
      uVar1 = FUN_41531776(uVar1,1,6,uVar13,0x200,uVar13);
      uVar10 = param_2[5];
      goto LAB_4153738c;
    case 0x75:
      uVar2 = *param_1;
      if (param_2[5] != 0) {
        FUN_4153713a(param_1,param_2[2]);
      }
      uVar10 = param_2[3];
      uVar1 = FUN_4152f1e0(uVar2);
      FUN_4152e6d4(uVar10,uVar1);
      if (param_2[5] == 0) {
        if (param_1[0x14] == 0) {
          if (param_1[0xd] == 0) break;
        }
        else if (param_1[0xd] != 0) {
          FUN_41530a3a(uVar2,6,3,0,0x102,0xfffffffc);
          FUN_41530a3a(uVar2,6,1,0,0x102,0xfffffff8);
          FUN_41530a1a(*param_1,2);
          FUN_41530a3a(uVar2,6,0x10b,param_1[7],3,0);
          uVar10 = 1;
          uVar1 = param_1[0xd];
          iVar9 = 0;
          goto LAB_41537320;
        }
        FUN_41530a3a(uVar2,6,3,0,0x102,0xfffffffc);
        FUN_41530a1a(*param_1,1);
        if (param_1[0x14] == 0) {
          uVar1 = param_1[0xd];
        }
        else {
          uVar1 = param_1[7];
        }
        iVar9 = 0;
        uVar10 = 3;
LAB_41537320:
        FUN_41530a3a(uVar2,6,0x10b,uVar1,uVar10,iVar9);
      }
      break;
    case 0x76:
    case 0x9d:
    case 0x9e:
    case 0x9f:
      uVar10 = param_2[3];
      uVar1 = FUN_4152f1e0(uVar6);
      goto LAB_41537484;
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
      goto LAB_4153787c;
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x85:
    case 0x87:
    case 0x88:
    case 0x8a:
    case 0x8c:
LAB_41537884:
LAB_41537892:
      FUN_4153ab32(param_1,piVar4);
      break;
    case 0x84:
    case 0x86:
    case 0x89:
    case 0x8b:
    case 0x94:
      uVar2 = *param_1;
      if (-1 < param_2[6]) {
        FUN_41530a3a(uVar2,6,2,0,0x10b,param_2[5]);
        uVar1 = FUN_415316a8(uVar2,0x17);
        FUN_4152f22a(uVar2,param_1 + 0x38,uVar1);
        if (param_2[3] != 0) {
          uVar1 = FUN_415316a8(uVar2,0x16);
          uVar11 = param_2[3];
          uVar10 = FUN_4152f1e0(uVar2);
          FUN_4152e6d4(uVar11,uVar10);
          FUN_41530a1a(*param_1,param_2[7]);
          uVar10 = FUN_4152f1e0(uVar2);
          FUN_4152e6c0(uVar1,uVar10);
        }
        iVar9 = param_2[6] << 2;
        uVar10 = 0x102;
        uVar1 = param_2[5];
        goto LAB_41537320;
      }
      if ((uVar5 == 0x86) || (uVar5 == 0x8b)) {
        uVar13 = puVar3[2];
        FUN_41530a3a(uVar2,6,1,0,0x102,0xfffffffc);
        FUN_41530a3a(uVar2,6,3,0,0x102,0xfffffff8);
        FUN_41530a3a(uVar2,6,0x10b,param_1[7] + (uint)uVar13 * 8,1,0);
        if (param_1[0xf] != 0) {
          FUN_41530a3a(uVar2,6,1,0,0x102,0xfffffff4);
        }
        FUN_41530a3a(uVar2,6,0x10b,param_1[7] + (uint)uVar13 * 8 + 4,3,0);
        if (param_1[0xf] != 0) {
          FUN_41530a3a(uVar2,6,0x10b,param_1[0xf],1,0);
        }
      }
      uVar10 = param_2[3];
      uVar1 = FUN_4152f1e0(uVar2);
      FUN_4152e6d4(uVar10,uVar1);
      uVar1 = param_2[7];
      goto LAB_415375c4;
    case 0x92:
      if (0x80 < puVar3[1]) goto LAB_41537892;
LAB_4153787c:
      FUN_4153246c(param_1,param_2);
      break;
    case 0x93:
      uVar13 = puVar3[1];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[1] = 0;
      if (0x80 < uVar13) {
        FUN_41539d82(param_1,puVar3,param_2);
        piVar4 = (int *)param_2[2];
        goto LAB_41537884;
      }
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_4c = 0;
      local_34 = 0;
      local_2c = param_2[5];
      local_3c = puVar3;
      uStack_38 = uStack_48;
      uStack_30 = uStack_48;
      FUN_41539334(param_1,puVar3,&local_4c,0);
      break;
    case 0x95:
      if (param_1[0x15] == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        uVar1 = 0xffffffec;
      }
      FUN_41530a3a(uVar6,6,1,0,0x102,uVar1);
      if ((param_1[0x15] == 0) || (FUN_41530a3a(uVar6,6,3,0,0x102,0xfffffffc), param_1[0x15] == 0))
      {
        uVar1 = 1;
      }
      else {
        uVar1 = 5;
      }
      FUN_41530a1a(*param_1,uVar1);
      FUN_41530a3a(uVar6,6,0x10b,param_1[0xd],1,0);
      if (param_1[0x15] != 0) {
        uVar10 = 3;
        uVar1 = param_1[0xe];
        goto LAB_41537318;
      }
      break;
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
    case 0x9a:
    case 0x9b:
      uVar1 = *param_1;
      if (uVar5 - 0x9a < 2) {
        if (param_1[5] == 0) {
          if (param_1[0x19] == 0) goto LAB_41537b5e;
          uVar10 = FUN_415316a8(uVar1,0x16);
          puVar12 = param_1 + 0x33;
        }
        else {
          FUN_41530a3a(uVar1,6,2,0,0x10b,param_1[0xe]);
          FUN_41530a3a(uVar1,6,1,0,0x200,1);
          FUN_41530a3a(uVar1,6,3,0,0x200,*(undefined4 *)(param_1[5] + 0x18));
          uVar10 = FUN_415316a8(uVar1,0x16);
          uVar2 = FUN_4152f1e0(uVar1);
          FUN_41530a3a(uVar1,6,2,0,0x102,0xfffffffc);
          uVar11 = FUN_4152f1e0(uVar1);
          FUN_4152e6c0(uVar10,uVar11);
          uVar10 = FUN_41531776(uVar1,1,0x102,0xfffffff8,1,0);
          FUN_4152e6c0(uVar10,uVar2);
          uVar10 = FUN_41531776(uVar1,1,0x102,0xfffffff4,3,0);
          FUN_4152e6c0(uVar10,uVar2);
          puVar12 = (undefined4 *)(param_1[5] + 0x1c);
          uVar10 = FUN_415316a8(uVar1,0x16);
        }
      }
      else {
LAB_41537b5e:
        if (param_1[0x18] == 0) {
          puVar12 = param_1 + 0x3f;
          if (uVar5 == 0x99) {
            FUN_41530a3a(uVar1,6,1,0,0x10b,param_1[0xe]);
            FUN_41530a3a(uVar1,6,0x10b,0,2,0);
            FUN_41530a3a(uVar1,6,2,0,0x200,param_2[4] + 4);
            FUN_4153264a(uVar1,0x1a,&LAB_4152e730_1);
            FUN_41530a3a(uVar1,6,2,0,0x10b,0);
            FUN_41530a3a(uVar1,6,6,0,1,0);
            uVar10 = FUN_41531776(uVar1,1,6,0,0x200,0xffffffff);
          }
          else {
            if (uVar5 == 0x98) {
              uVar10 = 0xfffffffc;
              uVar2 = 0x102;
            }
            else {
              uVar2 = 0x200;
              uVar10 = 0;
            }
            FUN_41530a3a(uVar1,6,6,0,uVar2,uVar10);
            uVar10 = FUN_415316a8(uVar1,0x16);
          }
        }
        else {
          if (param_1[0x2b] != 0) goto LAB_41537c84;
          uVar10 = FUN_415316a8(uVar1,0x16);
          puVar12 = param_1 + 0x32;
        }
      }
LAB_41537b44:
      FUN_4152f22a(uVar1,puVar12,uVar10);
      break;
    case 0x9c:
      if (param_1[0x18] == 0) {
        FUN_41530a3a(uVar6,6,1,0,0x200,0xffffffff);
      }
      uVar1 = uVar6;
      if (param_1[0x2b] == 0) {
        uVar10 = FUN_415316a8(uVar6,0x16);
        puVar12 = param_1 + 0x32;
        goto LAB_41537b44;
      }
LAB_41537c84:
      uVar1 = FUN_415316a8(uVar1,0x16);
      uVar10 = param_1[0x2b];
LAB_4153738c:
      FUN_4152e6c0(uVar1,uVar10);
      break;
    case 0xa2:
      if (param_2[5] == 0) {
        uVar2 = *param_1;
        uVar5 = param_2[8] & ~(param_2[8] >> 0x1f);
        FUN_41530a3a(uVar2,6,1,0,0x102,~uVar5 << 2);
        FUN_41530a1a(*param_1,uVar5 + 3);
        uVar1 = FUN_415316a8(uVar2,0x16);
        uVar11 = param_2[7];
        uVar10 = FUN_4152f1e0(uVar2);
        FUN_4152e6d4(uVar11,uVar10);
        if (-1 < param_2[8]) {
          uVar10 = FUN_415316a8(uVar2,0x17);
          FUN_4152f22a(uVar2,param_1 + 0x38,uVar10);
        }
        FUN_41530a3a(uVar2,6,1,0,0x102,0xfffffffc);
        FUN_41530a1a(*param_1,3);
        uVar10 = FUN_4152f1e0(uVar2);
        FUN_4152e6c0(uVar1,uVar10);
        iVar9 = 0;
        uVar10 = 1;
        uVar1 = param_1[0xe];
        goto LAB_41537320;
      }
      param_1[5] = param_2[5];
    }
switchD_415371ee_caseD_2a:
    param_2 = (int *)*param_2;
  } while( true );
}
