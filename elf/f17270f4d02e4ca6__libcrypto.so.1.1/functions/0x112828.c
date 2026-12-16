// 功能：实现 IDEA_cbc_encrypt：转换、编码或序列化数据；调用 IDEA_encrypt、vrev、CONCAT17、CONCAT16、CONCAT15，操作全局量 LAB_00112a54、LAB_00112a40，按多分支选择处理路径，包含循环遍历。
// 名称：IDEA_cbc_encrypt
// 地址：0x112828
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IDEA_cbc_encrypt(uint *param_1,undefined1 *param_2,int param_3,undefined4 param_4,uint *param_5
                     ,int param_6)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 uVar15;
  uint *puVar16;
  undefined1 *puVar17;
  undefined1 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined1 *local_54;
  int local_4c;
  uint *local_48;
  undefined8 local_30;

  local_54 = param_2;
  local_4c = param_3;
  local_48 = param_1;
  if (param_6 == 0) {
    uVar6 = *param_5;
    uVar9 = param_5[1];
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    uVar7 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
    uVar9 = param_3 - 8;
    if (-1 < (int)uVar9) {
      puVar17 = param_2 + 8;
      uVar13 = uVar6;
      uVar10 = uVar7;
      puVar16 = param_1;
      do {
        uVar6 = *puVar16;
        uVar7 = puVar16[1];
        uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        puVar12 = puVar17 + 8;
        local_30._0_4_ = uVar6;
        local_30._4_4_ = uVar7;
        IDEA_encrypt(&local_30,param_4);
        puVar16 = puVar16 + 2;
        uVar10 = uVar10 ^ local_30._4_4_;
        uVar13 = uVar13 ^ (uint)local_30;
        puVar17[-1] = (char)uVar10;
        puVar17[-7] = (char)(uVar13 >> 0x10);
        puVar17[-3] = (char)(uVar10 >> 0x10);
        puVar17[-5] = (char)uVar13;
        puVar17[-8] = (char)(uVar13 >> 0x18);
        puVar17[-6] = (char)(uVar13 >> 8);
        puVar17[-4] = (char)(uVar10 >> 0x18);
        puVar17[-2] = (char)(uVar10 >> 8);
        puVar17 = puVar12;
        uVar13 = uVar6;
        uVar10 = uVar7;
      } while (puVar12 != param_2 + (uVar9 & 0xfffffff8) + 0x10);
      uVar13 = uVar9 >> 3;
      local_48 = param_1 + (uVar13 + 1) * 2;
      local_54 = param_2 + (uVar13 + 1) * 8;
      local_4c = uVar9 + uVar13 * -8;
      uVar9 = param_3 + -0x10 + uVar13 * -8;
    }
    uVar13 = uVar7;
    uVar10 = uVar6;
    if (uVar9 == 0xfffffff8) goto LAB_00112a54;
    uVar13 = *local_48;
    uVar14 = local_48[1];
    uVar10 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18;
    uVar13 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
    local_30._0_4_ = uVar10;
    local_30._4_4_ = uVar13;
    IDEA_encrypt(&local_30,param_4);
    local_54 = local_54 + uVar9 + 8;
    uVar6 = uVar6 ^ (uint)local_30;
    uVar7 = uVar7 ^ local_30._4_4_;
    puVar17 = local_54;
    switch(local_4c) {
    case 1:
      goto switchD_00112a04_caseD_1;
    case 2:
      goto LAB_00112a40;
    case 3:
      goto switchD_00112a04_caseD_3;
    case 4:
      break;
    case 7:
      puVar17 = local_54 + -1;
      local_54[-1] = (char)(uVar7 >> 8);
    case 6:
      puVar17 = puVar17 + -1;
      *puVar17 = (char)(uVar7 >> 0x10);
    case 5:
      local_54 = puVar17 + -1;
      puVar17[-1] = (char)(uVar7 >> 0x18);
      break;
    default:
      goto LAB_00112a54;
    }
    puVar17 = local_54 + -1;
    local_54[-1] = (char)uVar6;
switchD_00112a04_caseD_3:
    puVar17[-1] = (char)(uVar6 >> 8);
    local_54 = puVar17 + -1;
LAB_00112a40:
    puVar17 = local_54 + -1;
    local_54[-1] = (char)(uVar6 >> 0x10);
switchD_00112a04_caseD_1:
    puVar17[-1] = (char)(uVar6 >> 0x18);
LAB_00112a54:
    *(char *)((int)param_5 + 3) = (char)uVar10;
    *(char *)((int)param_5 + 7) = (char)uVar13;
    *(char *)param_5 = (char)(uVar10 >> 0x18);
    *(char *)((int)param_5 + 1) = (char)(uVar10 >> 0x10);
    *(char *)((int)param_5 + 2) = (char)(uVar10 >> 8);
    *(char *)(param_5 + 1) = (char)(uVar13 >> 0x18);
    *(char *)((int)param_5 + 5) = (char)(uVar13 >> 0x10);
    *(char *)((int)param_5 + 6) = (char)(uVar13 >> 8);
    return;
  }
  uVar9 = param_3 - 8;
  uVar7 = *param_5;
  uVar6 = param_5[1];
  local_30._0_4_ =
       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  local_30._4_4_ =
       uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (-1 < (int)uVar9) {
    puVar17 = param_2 + 8;
    puVar16 = param_1;
    do {
      uVar19 = *(undefined8 *)puVar16;
      puVar16 = puVar16 + 2;
      puVar12 = puVar17 + 8;
      uVar20 = vrev(uVar19,1);
      local_30 = CONCAT44(local_30._4_4_,(uint)local_30) ^ uVar20;
      IDEA_encrypt(&local_30,param_4);
      puVar17[-8] = (char)(local_30 >> 0x18);
      puVar17[-7] = (char)(local_30 >> 0x10);
      puVar17[-5] = (char)local_30;
      puVar17[-1] = (char)(local_30 >> 0x20);
      puVar17[-6] = (char)(local_30 >> 8);
      puVar17[-4] = (char)(local_30 >> 0x38);
      puVar17[-3] = (char)(local_30 >> 0x30);
      puVar17[-2] = (char)(local_30 >> 0x28);
      puVar17 = puVar12;
    } while (puVar12 != param_2 + (uVar9 & 0xfffffff8) + 0x10);
    uVar6 = uVar9 >> 3;
    local_48 = param_1 + (uVar6 + 1) * 2;
    local_54 = param_2 + (uVar6 + 1) * 8;
    local_4c = uVar9 + uVar6 * -8;
    uVar9 = param_3 + -0x10 + uVar6 * -8;
  }
  if (uVar9 == 0xfffffff8) {
    uVar2 = (undefined1)(local_30._4_4_ >> 0x10);
    uVar3 = (undefined1)(local_30._4_4_ >> 8);
    uVar15 = (undefined1)((uint)local_30 >> 0x18);
    uVar11 = (undefined1)((uint)local_30 >> 0x10);
    uVar8 = (undefined1)((uint)local_30 >> 8);
    uVar18 = (undefined1)(uint)local_30;
    uVar5 = (undefined1)local_30._4_4_;
    goto LAB_00112b00;
  }
  iVar4 = (int)local_48 + uVar9 + 8;
  switch(local_4c) {
  case 1:
    uVar9 = 0;
    goto LAB_00112ab6;
  case 2:
    uVar9 = 0;
    goto LAB_00112aac;
  case 3:
    uVar9 = 0;
    goto LAB_00112aa2;
  case 4:
    goto LAB_00112a9c;
  case 5:
    uVar9 = 0;
    goto LAB_00112a90;
  case 6:
    uVar9 = 0;
    break;
  case 7:
    pbVar1 = (byte *)(iVar4 + -1);
    iVar4 = iVar4 + -1;
    uVar9 = (uint)*pbVar1 << 8;
    break;
  default:
    goto switchD_001128f8_default;
  }
  pbVar1 = (byte *)(iVar4 + -1);
  iVar4 = iVar4 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 0x10;
LAB_00112a90:
  pbVar1 = (byte *)(iVar4 + -1);
  iVar4 = iVar4 + -1;
  local_30._4_4_ = local_30._4_4_ ^ (uVar9 | (uint)*pbVar1 << 0x18);
LAB_00112a9c:
  uVar9 = (uint)*(byte *)(iVar4 + -1);
  iVar4 = iVar4 + -1;
LAB_00112aa2:
  pbVar1 = (byte *)(iVar4 + -1);
  iVar4 = iVar4 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 8;
LAB_00112aac:
  pbVar1 = (byte *)(iVar4 + -1);
  iVar4 = iVar4 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 0x10;
LAB_00112ab6:
  local_30._0_4_ = (uint)local_30 ^ (uVar9 | (uint)*(byte *)(iVar4 + -1) << 0x18);
switchD_001128f8_default:
  IDEA_encrypt(&local_30,param_4);
  uVar11 = (undefined1)((uint)local_30 >> 0x10);
  uVar8 = (undefined1)((uint)local_30 >> 8);
  uVar15 = (undefined1)((uint)local_30 >> 0x18);
  uVar18 = (undefined1)(uint)local_30;
  local_54[1] = uVar11;
  *local_54 = uVar15;
  local_54[2] = uVar8;
  uVar2 = (undefined1)(local_30._4_4_ >> 0x10);
  local_54[3] = uVar18;
  local_54[4] = (char)(local_30._4_4_ >> 0x18);
  uVar3 = (undefined1)(local_30._4_4_ >> 8);
  local_54[5] = uVar2;
  uVar5 = (undefined1)local_30._4_4_;
  local_54[6] = uVar3;
  local_54[7] = uVar5;
LAB_00112b00:
  *(ulonglong *)param_5 =
       CONCAT17(uVar5,CONCAT16(uVar3,CONCAT15(uVar2,CONCAT14((char)(local_30._4_4_ >> 0x18),
                                                             CONCAT13(uVar18,CONCAT12(uVar8,CONCAT11
                                                  (uVar11,uVar15)))))));
  return;
}
