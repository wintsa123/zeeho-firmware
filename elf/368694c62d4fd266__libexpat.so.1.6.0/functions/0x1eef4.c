// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eeb0，操作全局量 DAT_00024430、DAT_00024a30，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001eef4
// 地址：0x1eef4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eef4(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined4 local_24 [2];

  if (param_2 == param_3) {
    return 0xffffffff;
  }
  uVar7 = (uint)*param_2;
  uVar1 = (uint)param_2[1];
  if (uVar7 == 0) {
    switch(*(undefined1 *)(param_1 + uVar1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return 0xfffffffe;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
      break;
    case 7:
switchD_0001ef40_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return 0xfffffffe;
      }
      break;
    case 0x16:
    case 0x18:
      goto switchD_0001ef40_caseD_16;
    case 0x1d:
      goto switchD_0001ef40_caseD_1d;
    }
  }
  else {
    if (uVar7 < 0xe0) {
      if (0xdb < uVar7) goto switchD_0001ef40_caseD_8;
      if ((uVar7 + 0x28 & 0xff) < 4) goto switchD_0001ef40_caseD_7;
    }
    else if ((uVar7 == 0xff) && (uVar1 - 0xfe < 2)) goto switchD_0001ef40_caseD_8;
switchD_0001ef40_caseD_1d:
    if ((1 << (uVar1 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_00024a30)[uVar7] * 8) * 4)) != 0) {
switchD_0001ef40_caseD_16:
      pbVar4 = param_2;
      while( true ) {
        pbVar4 = pbVar4 + 2;
        if (param_3 == pbVar4) {
          return 0xffffffff;
        }
        uVar1 = (uint)*pbVar4;
        pbVar3 = pbVar4;
        if (uVar1 == 0) break;
        uVar2 = (uint)pbVar4[1];
        if (uVar1 < 0xe0) {
          if (0xdb < uVar1) goto switchD_0001f038_caseD_8;
          if ((uVar1 + 0x28 & 0xff) < 4) goto switchD_0001f038_caseD_7;
        }
        else if ((uVar1 == 0xff) && (uVar2 - 0xfe < 2)) goto switchD_0001f038_caseD_8;
switchD_0001f038_caseD_1d:
        if ((1 << (uVar2 & 0x1f) &
            *(uint *)(&DAT_00024430 + ((uVar2 >> 5) + (uint)(byte)(&DAT_00024930)[uVar1] * 8) * 4))
            == 0) goto LAB_0001f0c4;
switchD_0001f038_caseD_16:
      }
      uVar2 = (uint)pbVar4[1];
      switch(*(undefined1 *)(param_1 + uVar2 + 0x4c)) {
      case 5:
        if ((int)param_3 - (int)pbVar4 < 2) {
          return 0xfffffffe;
        }
        break;
      case 6:
        if ((int)param_3 - (int)pbVar4 < 3) {
          return 0xfffffffe;
        }
        break;
      case 7:
switchD_0001f038_caseD_7:
        if ((int)param_3 - (int)pbVar4 < 4) {
          return 0xfffffffe;
        }
        break;
      case 9:
      case 10:
      case 0x15:
        local_24[0] = 0xb;
        if (((int)pbVar4 - (int)param_2 == 6 && uVar7 == 0) &&
           (iVar5 = FUN_0001eeb0(param_2,local_24), iVar5 == 0)) goto LAB_0001f0c4;
        pbVar3 = pbVar4 + 2;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        bVar6 = pbVar4[2];
        uVar1 = (uint)pbVar4[3];
LAB_0001f132:
        do {
          pbVar4 = pbVar3;
          if (bVar6 == 0) {
            do {
              pbVar3 = pbVar4;
              switch(*(undefined1 *)(uVar1 + param_1 + 0x4c)) {
              case 0:
              case 1:
              case 8:
                goto switchD_0001f13e_caseD_0;
              default:
                goto switchD_0001f13e_caseD_2;
              case 5:
                if ((int)param_3 - (int)pbVar4 < 2) {
                  return 0xfffffffe;
                }
                goto switchD_0001f13e_caseD_2;
              case 6:
                if ((int)param_3 - (int)pbVar4 < 3) {
                  return 0xfffffffe;
                }
                pbVar3 = pbVar4 + 3;
                goto LAB_0001f15a;
              case 7:
                goto switchD_0001f13e_caseD_7;
              case 0xf:
                pbVar3 = pbVar4 + 2;
                if (param_3 == pbVar3) {
                  return 0xffffffff;
                }
                bVar6 = pbVar4[2];
                uVar1 = (uint)pbVar4[3];
                if (bVar6 != 0) goto LAB_0001f132;
                if (uVar1 == 0x3e) {
                  *param_4 = pbVar4 + 4;
                  return local_24[0];
                }
                pbVar4 = pbVar3;
              }
            } while( true );
          }
          if (bVar6 < 0xe0) {
            if (0xdb < bVar6) goto switchD_0001f13e_caseD_0;
            if (3 < (byte)(bVar6 + 0x28)) goto switchD_0001f13e_caseD_2;
switchD_0001f13e_caseD_7:
            if ((int)param_3 - (int)pbVar3 < 4) {
              return 0xfffffffe;
            }
            pbVar3 = pbVar3 + 4;
          }
          else {
            if ((bVar6 == 0xff) && (uVar1 - 0xfe < 2)) {
switchD_0001f13e_caseD_0:
              *param_4 = pbVar3;
              return 0;
            }
switchD_0001f13e_caseD_2:
            pbVar3 = pbVar4 + 2;
          }
LAB_0001f15a:
          if (param_3 == pbVar3) {
            return 0xffffffff;
          }
          bVar6 = *pbVar3;
          uVar1 = (uint)pbVar3[1];
        } while( true );
      case 0xf:
        local_24[0] = 0xb;
        if (((int)pbVar4 - (int)param_2 == 6 && uVar7 == 0) &&
           (iVar5 = FUN_0001eeb0(param_2,local_24), iVar5 == 0)) goto LAB_0001f0c4;
        pbVar3 = pbVar4 + 2;
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        if ((pbVar4[2] == 0) && (pbVar4[3] == 0x3e)) {
          *param_4 = pbVar4 + 4;
          return local_24[0];
        }
      default:
switchD_0001f038_caseD_8:
        pbVar4 = pbVar3;
LAB_0001f0c4:
        *param_4 = pbVar4;
        return 0;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        goto switchD_0001f038_caseD_16;
      case 0x1d:
        goto switchD_0001f038_caseD_1d;
      }
      *param_4 = pbVar4;
      return 0;
    }
  }
switchD_0001ef40_caseD_8:
  *param_4 = param_2;
  return 0;
}
