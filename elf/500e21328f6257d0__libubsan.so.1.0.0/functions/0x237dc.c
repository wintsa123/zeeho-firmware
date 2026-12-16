// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001ddd8、FUN_0002a4d0、FUN_0002a528、FUN_00023528、FUN_000235b8，使用字符串 "format"，并访问全局量 LAB_00023836，按多分支选择处理路径。
// 名称：FUN_000237dc
// 地址：0x237dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000237dc(byte *param_1,int param_2,byte *param_3,uint *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  byte *local_2c [2];

  local_2c[0] = param_1;
  if (param_3 == (byte *)0x0) {
    FUN_0001ddd8("format");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  if (param_2 < 1) {
    FUN_0001ddd8("buff_length > 0");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  bVar9 = *param_3;
  pbVar14 = param_1 + param_2 + -1;
  if (bVar9 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
LAB_00023836:
    do {
      if (bVar9 == 0x25) {
        uVar12 = (uint)param_3[1];
        uVar10 = 0;
        if (uVar12 == 0x2d) {
          uVar7 = (uint)param_3[2];
          param_3 = param_3 + 2;
        }
        else {
          param_3 = param_3 + 1;
          uVar7 = uVar12;
        }
        uVar5 = uVar7 - 0x30 & 0xff;
        bVar1 = uVar7 == 0x30;
        if (uVar5 < 10) {
          uVar11 = 1;
          do {
            iVar3 = uVar10 * 10 + uVar7;
            param_3 = param_3 + 1;
            uVar7 = (uint)*param_3;
            uVar10 = iVar3 - 0x30;
          } while (uVar7 - 0x30 < 10);
        }
        else {
          uVar11 = 0;
        }
        if (uVar7 == 0x2e) {
          if (param_3[1] == 0x2a) {
            puVar16 = param_4 + 1;
            uVar15 = *param_4;
            param_3 = param_3 + 2;
            uVar7 = (uint)*param_3;
            uVar6 = uVar15 >> 0x1f;
            goto LAB_0002387a;
          }
          uVar6 = 1;
          uVar8 = 0;
          uVar15 = 0xffffffff;
LAB_00023888:
          uVar7 = (uint)*param_3;
          puVar16 = param_4;
          if ((uVar7 != 0x6c) || (param_3[1] != 0x6c)) goto LAB_00023890;
          uVar8 = 1;
          uVar7 = (uint)param_3[2];
          uVar11 = 1;
          param_3 = param_3 + 2;
          bVar2 = true;
        }
        else {
          uVar6 = 1;
          uVar15 = 0xffffffff;
          puVar16 = param_4;
LAB_0002387a:
          uVar8 = (uint)(uVar7 == 0x7a);
          param_3 = param_3 + uVar8;
          param_4 = puVar16;
          if (uVar7 != 0x7a) goto LAB_00023888;
          uVar7 = (uint)*param_3;
          uVar8 = 1;
LAB_00023890:
          uVar11 = uVar11 | uVar8;
          bVar2 = false;
        }
        if (uVar12 == 0x2d) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          if (uVar7 != 0x73) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                         ,0xa9,"((!((precision >= 0 || left_justified) && *cur != \'s\'))) != (0)",
                         uVar8,0,0);
          }
switchD_000238dc_caseD_1b:
          if (uVar8 != 0) {
LAB_00023aee:
            FUN_0001ddd8(
                        "Supported Printf formats: %([0-9]*)?(z|ll)?{d,u,x,X}; %p; %[-]([0-9]*)?(\\.\\*)?s; %c\n"
                        );
                    /* WARNING: Subroutine does not return */
            FUN_0002a4d0();
          }
          if (uVar5 < 10 && uVar12 != 0x2d) {
                    /* WARNING: Subroutine does not return */
            FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_printf.cc"
                         ,0xc6,"((!have_width || left_justified)) != (0)",uVar12 == 0x2d,0,0);
          }
          param_4 = puVar16 + 1;
          if (uVar12 == 0x2d) {
            uVar10 = -uVar10;
          }
          iVar3 = FUN_00023528(local_2c,pbVar14,uVar10,uVar15,*puVar16);
          bVar9 = param_3[1];
          param_3 = param_3 + 1;
          iVar13 = iVar13 + iVar3;
          if (bVar9 == 0) break;
          goto LAB_00023836;
        }
        if (uVar7 == 0x25) {
          if (uVar11 != 0) goto LAB_00023aee;
          param_4 = puVar16;
          if (local_2c[0] < pbVar14) {
            *local_2c[0] = 0x25;
            local_2c[0] = local_2c[0] + 1;
          }
          goto LAB_00023828;
        }
        if (0x20 < (uVar7 - 0x58 & 0xff)) {
switchD_000238dc_caseD_1:
          FUN_0001ddd8(
                      "Supported Printf formats: %([0-9]*)?(z|ll)?{d,u,x,X}; %p; %[-]([0-9]*)?(\\.\\*)?s; %c\n"
                      );
                    /* WARNING: Subroutine does not return */
          FUN_0002a4d0();
        }
        switch(uVar7 - 0x58) {
        case 0:
        case 0x1d:
        case 0x20:
          if (bVar2) {
            puVar16 = (uint *)((int)puVar16 + 7U & 0xfffffff8);
            param_4 = puVar16 + 2;
            uVar10 = *puVar16;
          }
          else if (uVar8 == 0) {
            param_4 = puVar16 + 1;
            uVar10 = *puVar16;
          }
          else {
            param_4 = puVar16 + 1;
            uVar10 = *puVar16;
          }
          iVar3 = FUN_000235b8(local_2c,pbVar14,uVar10);
          iVar13 = iVar13 + iVar3;
          break;
        default:
          goto switchD_000238dc_caseD_1;
        case 0xb:
          if (uVar11 != 0) goto LAB_00023aee;
          param_4 = puVar16 + 1;
          if (local_2c[0] < pbVar14) {
            *local_2c[0] = (byte)*puVar16;
            local_2c[0] = local_2c[0] + 1;
          }
          iVar13 = iVar13 + 1;
          break;
        case 0xc:
          if (bVar2) {
            puVar16 = (uint *)((int)puVar16 + 7U & 0xfffffff8);
            param_4 = puVar16 + 2;
            uVar12 = *puVar16;
            uVar7 = puVar16[1];
          }
          else {
            param_4 = puVar16 + 1;
            uVar12 = *puVar16;
            uVar7 = (int)uVar12 >> 0x1f;
          }
          uVar5 = (int)uVar7 >> 0x1f;
          iVar3 = FUN_000235b8(local_2c,pbVar14,(uVar5 ^ uVar12) - uVar5,
                               ((uVar5 ^ uVar7) - uVar5) - (uint)((uVar5 ^ uVar12) < uVar5),10,
                               uVar10 & 0xff,bVar1,uVar7 >> 0x1f,0);
          iVar13 = iVar13 + iVar3;
          break;
        case 0x18:
          if (uVar11 != 0) goto LAB_00023aee;
          param_4 = puVar16 + 1;
          uVar10 = *puVar16;
          iVar3 = FUN_00023528(local_2c,pbVar14,0,0xffffffff,&DAT_0003efd8);
          iVar4 = FUN_000235b8(local_2c,pbVar14,uVar10,0,0x10,8,1,0,0);
          iVar13 = iVar13 + iVar3 + iVar4;
          break;
        case 0x1b:
          goto switchD_000238dc_caseD_1b;
        }
      }
      else {
        if (local_2c[0] < pbVar14) {
          *local_2c[0] = bVar9;
          local_2c[0] = local_2c[0] + 1;
        }
LAB_00023828:
        iVar13 = iVar13 + 1;
      }
      bVar9 = param_3[1];
      param_3 = param_3 + 1;
    } while (bVar9 != 0);
  }
  if (pbVar14 < local_2c[0]) {
    FUN_0001ddd8("buff <= buff_end");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  if (local_2c[0] < param_1 + param_2) {
    *local_2c[0] = 0;
  }
  return iVar13;
}
