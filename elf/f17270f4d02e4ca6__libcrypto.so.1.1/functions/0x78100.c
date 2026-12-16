// 功能：实现 BF_cbc_encrypt：转换、编码或序列化数据；调用 BF_decrypt、vrev、BF_encrypt、CONCAT17、CONCAT16，操作全局量 LAB_0007832c、LAB_00078318，按多分支选择处理路径，包含循环遍历。
// 名称：BF_cbc_encrypt
// 地址：0x78100
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BF_cbc_encrypt(uchar *in,uchar *out,long length,BF_KEY *schedule,uchar *ivec,int enc)

{
  byte *pbVar1;
  uchar uVar2;
  uchar uVar3;
  uchar *puVar4;
  uchar uVar5;
  uint uVar6;
  uint uVar7;
  uchar uVar8;
  uint uVar9;
  uint uVar10;
  uchar uVar11;
  uchar *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uchar uVar16;
  uchar *puVar17;
  uint *puVar18;
  uchar uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  uchar *local_54;
  int local_4c;
  uint *local_48;
  undefined8 local_30;

  local_54 = out;
  local_4c = length;
  local_48 = (uint *)in;
  if (enc == 0) {
    uVar6 = *(uint *)ivec;
    uVar9 = *(uint *)(ivec + 4);
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    uVar7 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
    uVar9 = length - 8;
    if (-1 < (int)uVar9) {
      puVar4 = out + 8;
      uVar14 = uVar6;
      uVar10 = uVar7;
      puVar18 = (uint *)in;
      do {
        uVar6 = *puVar18;
        uVar7 = puVar18[1];
        uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        puVar17 = puVar4 + 8;
        local_30._0_4_ = uVar6;
        local_30._4_4_ = uVar7;
        BF_decrypt((uint *)&local_30,schedule);
        puVar18 = puVar18 + 2;
        uVar10 = uVar10 ^ local_30._4_4_;
        uVar14 = uVar14 ^ (uint)local_30;
        puVar4[-1] = (uchar)uVar10;
        puVar4[-7] = (uchar)(uVar14 >> 0x10);
        puVar4[-3] = (uchar)(uVar10 >> 0x10);
        puVar4[-5] = (uchar)uVar14;
        puVar4[-8] = (uchar)(uVar14 >> 0x18);
        puVar4[-6] = (uchar)(uVar14 >> 8);
        puVar4[-4] = (uchar)(uVar10 >> 0x18);
        puVar4[-2] = (uchar)(uVar10 >> 8);
        puVar4 = puVar17;
        uVar14 = uVar6;
        uVar10 = uVar7;
      } while (puVar17 != out + (uVar9 & 0xfffffff8) + 0x10);
      uVar14 = uVar9 >> 3;
      iVar13 = (uVar14 + 1) * 8;
      local_48 = (uint *)(in + iVar13);
      local_54 = out + iVar13;
      local_4c = uVar9 + uVar14 * -8;
      uVar9 = length + -0x10 + uVar14 * -8;
    }
    uVar14 = uVar7;
    uVar10 = uVar6;
    if (uVar9 == 0xfffffff8) goto LAB_0007832c;
    uVar14 = *local_48;
    uVar15 = local_48[1];
    uVar10 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
    uVar14 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
    local_30._0_4_ = uVar10;
    local_30._4_4_ = uVar14;
    BF_decrypt((uint *)&local_30,schedule);
    local_54 = local_54 + uVar9 + 8;
    uVar6 = uVar6 ^ (uint)local_30;
    uVar7 = uVar7 ^ local_30._4_4_;
    puVar4 = local_54;
    switch(local_4c) {
    case 1:
      goto switchD_000782dc_caseD_1;
    case 2:
      goto LAB_00078318;
    case 3:
      goto switchD_000782dc_caseD_3;
    case 4:
      break;
    case 7:
      puVar4 = local_54 + -1;
      local_54[-1] = (uchar)(uVar7 >> 8);
    case 6:
      puVar4 = puVar4 + -1;
      *puVar4 = (uchar)(uVar7 >> 0x10);
    case 5:
      local_54 = puVar4 + -1;
      puVar4[-1] = (uchar)(uVar7 >> 0x18);
      break;
    default:
      goto LAB_0007832c;
    }
    puVar4 = local_54 + -1;
    local_54[-1] = (uchar)uVar6;
switchD_000782dc_caseD_3:
    puVar4[-1] = (uchar)(uVar6 >> 8);
    local_54 = puVar4 + -1;
LAB_00078318:
    puVar4 = local_54 + -1;
    local_54[-1] = (uchar)(uVar6 >> 0x10);
switchD_000782dc_caseD_1:
    puVar4[-1] = (uchar)(uVar6 >> 0x18);
LAB_0007832c:
    ivec[3] = (uchar)uVar10;
    ivec[7] = (uchar)uVar14;
    *ivec = (uchar)(uVar10 >> 0x18);
    ivec[1] = (uchar)(uVar10 >> 0x10);
    ivec[2] = (uchar)(uVar10 >> 8);
    ivec[4] = (uchar)(uVar14 >> 0x18);
    ivec[5] = (uchar)(uVar14 >> 0x10);
    ivec[6] = (uchar)(uVar14 >> 8);
    return;
  }
  uVar9 = length - 8;
  uVar7 = *(uint *)ivec;
  uVar6 = *(uint *)(ivec + 4);
  local_30._0_4_ =
       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  local_30._4_4_ =
       uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (-1 < (int)uVar9) {
    puVar4 = out + 8;
    puVar17 = in;
    do {
      uVar20 = *(undefined8 *)puVar17;
      puVar17 = puVar17 + 8;
      puVar12 = puVar4 + 8;
      uVar21 = vrev(uVar20,1);
      local_30 = CONCAT44(local_30._4_4_,(uint)local_30) ^ uVar21;
      BF_encrypt((uint *)&local_30,schedule);
      puVar4[-8] = (uchar)(local_30 >> 0x18);
      puVar4[-7] = (uchar)(local_30 >> 0x10);
      puVar4[-5] = (uchar)local_30;
      puVar4[-1] = (uchar)(local_30 >> 0x20);
      puVar4[-6] = (uchar)(local_30 >> 8);
      puVar4[-4] = (uchar)(local_30 >> 0x38);
      puVar4[-3] = (uchar)(local_30 >> 0x30);
      puVar4[-2] = (uchar)(local_30 >> 0x28);
      puVar4 = puVar12;
    } while (puVar12 != out + (uVar9 & 0xfffffff8) + 0x10);
    uVar6 = uVar9 >> 3;
    iVar13 = (uVar6 + 1) * 8;
    local_48 = (uint *)(in + iVar13);
    local_54 = out + iVar13;
    local_4c = uVar9 + uVar6 * -8;
    uVar9 = length + -0x10 + uVar6 * -8;
  }
  if (uVar9 == 0xfffffff8) {
    uVar2 = (uchar)(local_30._4_4_ >> 0x10);
    uVar3 = (uchar)(local_30._4_4_ >> 8);
    uVar16 = (uchar)((uint)local_30 >> 0x18);
    uVar11 = (uchar)((uint)local_30 >> 0x10);
    uVar8 = (uchar)((uint)local_30 >> 8);
    uVar19 = (uchar)(uint)local_30;
    uVar5 = (uchar)local_30._4_4_;
    goto LAB_000783d8;
  }
  puVar4 = (uchar *)((int)local_48 + uVar9 + 8);
  switch(local_4c) {
  case 1:
    uVar9 = 0;
    goto LAB_0007838e;
  case 2:
    uVar9 = 0;
    goto LAB_00078384;
  case 3:
    uVar9 = 0;
    goto LAB_0007837a;
  case 4:
    goto LAB_00078374;
  case 5:
    uVar9 = 0;
    goto LAB_00078368;
  case 6:
    uVar9 = 0;
    break;
  case 7:
    pbVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    uVar9 = (uint)*pbVar1 << 8;
    break;
  default:
    goto switchD_000781d0_default;
  }
  pbVar1 = puVar4 + -1;
  puVar4 = puVar4 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 0x10;
LAB_00078368:
  pbVar1 = puVar4 + -1;
  puVar4 = puVar4 + -1;
  local_30._4_4_ = local_30._4_4_ ^ (uVar9 | (uint)*pbVar1 << 0x18);
LAB_00078374:
  uVar9 = (uint)puVar4[-1];
  puVar4 = puVar4 + -1;
LAB_0007837a:
  pbVar1 = puVar4 + -1;
  puVar4 = puVar4 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 8;
LAB_00078384:
  pbVar1 = puVar4 + -1;
  puVar4 = puVar4 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 0x10;
LAB_0007838e:
  local_30._0_4_ = (uint)local_30 ^ (uVar9 | (uint)puVar4[-1] << 0x18);
switchD_000781d0_default:
  BF_encrypt((uint *)&local_30,schedule);
  uVar11 = (uchar)((uint)local_30 >> 0x10);
  uVar8 = (uchar)((uint)local_30 >> 8);
  uVar16 = (uchar)((uint)local_30 >> 0x18);
  uVar19 = (uchar)(uint)local_30;
  local_54[1] = uVar11;
  *local_54 = uVar16;
  local_54[2] = uVar8;
  uVar2 = (uchar)(local_30._4_4_ >> 0x10);
  local_54[3] = uVar19;
  local_54[4] = (uchar)(local_30._4_4_ >> 0x18);
  uVar3 = (uchar)(local_30._4_4_ >> 8);
  local_54[5] = uVar2;
  uVar5 = (uchar)local_30._4_4_;
  local_54[6] = uVar3;
  local_54[7] = uVar5;
LAB_000783d8:
  *(ulonglong *)ivec =
       CONCAT17(uVar5,CONCAT16(uVar3,CONCAT15(uVar2,CONCAT14((char)(local_30._4_4_ >> 0x18),
                                                             CONCAT13(uVar19,CONCAT12(uVar8,CONCAT11
                                                  (uVar11,uVar16)))))));
  return;
}
