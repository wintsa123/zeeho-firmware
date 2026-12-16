// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00024430、DAT_00024a30，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a41c
// 地址：0x1a41c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_0001a41c(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == param_3) {
    return -1;
  }
  uVar2 = (uint)*param_2;
  uVar3 = (uint)param_2[1];
  if (uVar2 == 0) {
    switch(*(undefined1 *)(param_1 + uVar3 + 0x4c)) {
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
switchD_0001a45e_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      break;
    case 9:
    case 10:
    case 0x15:
    case 0x1e:
      *param_4 = param_2;
      return 0x16;
    case 0x16:
    case 0x18:
      goto switchD_0001a45e_caseD_16;
    case 0x1d:
      goto switchD_0001a45e_caseD_1d;
    }
  }
  else {
    if (uVar2 < 0xe0) {
      if (0xdb < uVar2) goto switchD_0001a45e_caseD_8;
      if ((uVar2 + 0x28 & 0xff) < 4) goto switchD_0001a45e_caseD_7;
    }
    else if ((uVar2 == 0xff) && (uVar3 - 0xfe < 2)) goto switchD_0001a45e_caseD_8;
switchD_0001a45e_caseD_1d:
    if ((1 << (uVar3 & 0x1f) &
        *(uint *)(&DAT_00024430 +
                 ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_00024a30)[uVar2] * 8) * 4)) == 0)
    goto switchD_0001a45e_caseD_8;
switchD_0001a45e_caseD_16:
    do {
      param_2 = param_2 + 2;
      if (param_3 == param_2) {
        return -1;
      }
      uVar2 = (uint)*param_2;
      if (uVar2 == 0) {
        if (*(byte *)(param_1 + (uint)param_2[1] + 0x4c) - 5 < 0x19) {
          return param_1;
        }
        break;
      }
      bVar1 = param_2[1];
      if (uVar2 < 0xe0) {
        if (0xdb < uVar2) break;
        if ((uVar2 + 0x28 & 0xff) < 4) goto switchD_0001a45e_caseD_7;
      }
      else if ((uVar2 == 0xff) && (bVar1 - 0xfe < 2)) break;
    } while ((1 << (bVar1 & 0x1f) &
             *(uint *)(&DAT_00024430 +
                      ((uint)(bVar1 >> 5) + (uint)(byte)(&DAT_00024930)[uVar2] * 8) * 4)) != 0);
  }
switchD_0001a45e_caseD_8:
  *param_4 = param_2;
  return 0;
}
