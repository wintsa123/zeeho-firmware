// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001a3a0、LAB_0001a3ea，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a188
// 地址：0x1a188
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_0001a188(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == param_3) {
    return -1;
  }
  uVar3 = (uint)*param_2;
  uVar4 = (uint)param_2[1];
  if (uVar3 == 0) {
    switch(*(undefined1 *)(param_1 + uVar4 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      break;
    case 7:
switchD_0001a1ca_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      break;
    case 0x13:
      if (param_2 + 2 == param_3) {
        return -1;
      }
      if (param_2[2] != 0) {
LAB_0001a3a0:
        *param_4 = param_2 + 2;
        return 0;
      }
      if (param_2[3] == 0x78) {
        if (param_3 == param_2 + 4) {
          return -1;
        }
        if ((param_2[4] != 0) || (1 < *(byte *)((uint)param_2[5] + param_1 + 0x4c) - 0x18)) {
          *param_4 = param_2 + 4;
          return 0;
        }
        param_2 = param_2 + 6;
        while( true ) {
          if (param_3 == param_2) {
            return -1;
          }
          if (*param_2 != 0) break;
          uVar3 = (uint)*(byte *)((uint)param_2[1] + param_1 + 0x4c);
          if (uVar3 == 0x12) goto LAB_0001a3ea;
          if (1 < uVar3 - 0x18) break;
          param_2 = param_2 + 2;
        }
      }
      else {
        if (*(char *)((uint)param_2[3] + param_1 + 0x4c) != '\x19') goto LAB_0001a3a0;
        param_2 = param_2 + 4;
        while( true ) {
          if (param_3 == param_2) {
            return -1;
          }
          if (*param_2 != 0) break;
          cVar2 = *(char *)((uint)param_2[1] + param_1 + 0x4c);
          if (cVar2 == '\x12') {
LAB_0001a3ea:
            *param_4 = param_2 + 2;
            return 10;
          }
          if (cVar2 != '\x19') break;
          param_2 = param_2 + 2;
        }
      }
      break;
    case 0x16:
    case 0x18:
      goto switchD_0001a1ca_caseD_16;
    case 0x1d:
      goto switchD_0001a1ca_caseD_1d;
    }
  }
  else {
    if (uVar3 < 0xe0) {
      if (0xdb < uVar3) goto switchD_0001a1ca_caseD_8;
      if ((uVar3 + 0x28 & 0xff) < 4) goto switchD_0001a1ca_caseD_7;
    }
    else if ((uVar3 == 0xff) && (uVar4 - 0xfe < 2)) goto switchD_0001a1ca_caseD_8;
switchD_0001a1ca_caseD_1d:
    if ((1 << (uVar4 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_00024a30)[uVar3] * 8) * 4)) == 0)
    goto switchD_0001a1ca_caseD_8;
switchD_0001a1ca_caseD_16:
    while( true ) {
      param_2 = param_2 + 2;
      if (param_3 == param_2) {
        return -1;
      }
      uVar3 = (uint)*param_2;
      if (uVar3 == 0) break;
      bVar1 = param_2[1];
      if (uVar3 < 0xe0) {
        if (0xdb < uVar3) goto switchD_0001a1ca_caseD_8;
        if ((uVar3 + 0x28 & 0xff) < 4) goto switchD_0001a1ca_caseD_7;
      }
      else if ((uVar3 == 0xff) && (bVar1 - 0xfe < 2)) goto switchD_0001a1ca_caseD_8;
      if ((1 << (bVar1 & 0x1f) &
          *(uint *)(&DAT_00024430 +
                   ((uint)(bVar1 >> 5) + (uint)(byte)(&DAT_00024930)[uVar3] * 8) * 4)) == 0) {
        *param_4 = param_2;
        return 0;
      }
    }
    if (*(byte *)(param_1 + (uint)param_2[1] + 0x4c) - 5 < 0x19) {
      return param_1;
    }
  }
switchD_0001a1ca_caseD_8:
  *param_4 = param_2;
  return 0;
}
