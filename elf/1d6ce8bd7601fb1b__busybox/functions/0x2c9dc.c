// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_00096e28、FUN_000986b4、FUN_000974c8、FUN_000974ee，使用字符串 "integral"，并访问全局量 DAT_000a954d，按多分支选择处理路径。
// 名称：FUN_0002c9dc
// 地址：0x2c9dc
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_0002c9dc(undefined4 param_1,byte *param_2,int *param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *local_24;

  uVar10 = (uint)*param_2;
  local_24 = param_2;
  if (uVar10 == 0x78) {
switchD_0002ca0c_caseD_3:
    bVar1 = param_2[1];
    pcVar2 = (char *)FUN_0008b864(&DAT_000a954d,(uint)bVar1,param_3,param_4,param_1);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      param_2 = param_2 + 1;
      if (bVar1 - 0x30 < 10) {
        uVar3 = FUN_00096e28(param_2,&local_24,0);
        piVar4 = (int *)FUN_000986b4();
        if (((*piVar4 == 0x22) || (8 < uVar3)) || ((&DAT_000a9871)[uVar3] == '\0')) {
          pcVar2 = "integral";
LAB_0002ca82:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("invalid type string \'%s\'; %u-byte %s type is not supported",param_1,uVar3,
                       pcVar2);
        }
        param_2 = local_24;
      }
      else {
        uVar3 = 4;
      }
    }
    else {
      param_2 = param_2 + 2;
      uVar3 = (uint)(byte)pcVar2[5];
    }
    uVar9 = (uint)(byte)(&DAT_000a9871)[uVar3];
    iVar5 = FUN_0008b864(&DAT_000a9704,uVar10);
    iVar5 = iVar5 + -0xa9704;
    iVar6 = iVar5 * 4;
    puVar7 = &UNK_000a9709 + iVar6;
    if (uVar9 == 4) {
      puVar7 = &UNK_000a970a + iVar6;
    }
    else if (uVar9 != 5) {
      puVar7 = &UNK_000a970b + iVar6;
    }
    iVar11 = *(int *)(&DAT_000a2eec + iVar5 * 4);
    uVar10 = (uint)(byte)(&PTR_DAT_000a2edc)[iVar5][uVar3];
    iVar6 = FUN_000974ee(&UNK_000a9719 + iVar5 * 9,uVar10,puVar7);
    if (uVar9 < 5) {
      if (2 < uVar9) {
        pcVar8 = (code *)&LAB_00091a5a_1;
        goto LAB_0002cb1c;
      }
      if (uVar9 == 1) {
        pcVar8 = FUN_00091abc + 1;
        if (iVar11 != 0) {
          pcVar8 = FUN_00091a00 + 1;
        }
        goto LAB_0002cb0a;
      }
      if (uVar9 == 2) {
        pcVar8 = (code *)&LAB_00091a9e_1;
        if (iVar11 != 0) {
          pcVar8 = (code *)&LAB_000919e2_1;
        }
        goto LAB_0002cb1c;
      }
    }
    pcVar8 = (code *)&LAB_00091a1a_1;
  }
  else {
    if (0x78 < uVar10) goto switchD_0002ca0c_caseD_1;
    if (0x6f < uVar10) {
      if (uVar10 != 0x75) goto switchD_0002ca0c_caseD_1;
      goto switchD_0002ca0c_caseD_3;
    }
    if (uVar10 < 0x61) {
switchD_0002ca0c_caseD_1:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("invalid character \'%c\' in type string \'%s\'",uVar10,param_1);
    }
    param_4 = uVar10 - 0x61;
    switch(param_4) {
    case 0:
      pcVar8 = (code *)&UNK_0002c33d;
      param_2 = param_2 + 1;
      uVar10 = 3;
      iVar6 = 0;
      iVar11 = 5;
      break;
    default:
      goto switchD_0002ca0c_caseD_1;
    case 2:
      pcVar8 = (code *)&UNK_0002c3c1;
      param_2 = param_2 + 1;
      uVar10 = 3;
      iVar6 = 0;
      iVar11 = 6;
      break;
    case 3:
    case 0xe:
      goto switchD_0002ca0c_caseD_3;
    case 5:
      bVar1 = param_2[1];
      pcVar2 = (char *)FUN_0008b864(&DAT_000a9556,(uint)bVar1,param_3,param_4,param_1);
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        param_2 = param_2 + 1;
        if (bVar1 - 0x30 < 10) {
          uVar3 = FUN_00096e28(param_2,&local_24,0);
          piVar4 = (int *)FUN_000986b4();
          if (((*piVar4 == 0x22) || (8 < uVar3)) || ((&DAT_000a983a)[uVar3] == '\0')) {
            pcVar2 = "floating point";
            goto LAB_0002ca82;
          }
          param_2 = local_24;
        }
        else {
          uVar3 = 8;
        }
      }
      else {
        param_2 = param_2 + 2;
        uVar3 = (uint)(byte)pcVar2[4];
      }
      uVar9 = (uint)(byte)(&DAT_000a983a)[uVar3];
      if (uVar9 == 6) {
        uVar10 = 0xf;
        iVar6 = FUN_000974ee(" %%%d.%de",0xf,7);
        pcVar8 = (code *)&UNK_00091a79;
      }
      else if (uVar9 == 7) {
        uVar10 = 0x17;
        iVar6 = FUN_000974ee(" %%%d.%de",0x17,0xf);
        pcVar8 = (code *)&UNK_00091a57;
      }
      else {
        uVar10 = 0x17;
        iVar6 = FUN_000974ee(" %%%d.%dLe",0x17,0xf);
        pcVar8 = (code *)&LAB_00091a38_1;
      }
      iVar11 = 4;
      goto LAB_0002cb1c;
    }
LAB_0002cb0a:
    uVar9 = 1;
  }
LAB_0002cb1c:
  param_3[2] = (int)pcVar8;
  param_3[3] = iVar6;
  *param_3 = iVar11;
  param_3[1] = uVar9;
  param_3[5] = uVar10;
  bVar1 = *param_2;
  param_3[4] = (uint)(bVar1 == 0x7a);
  if (bVar1 == 0x7a) {
    param_2 = param_2 + 1;
  }
  return param_2;
}
