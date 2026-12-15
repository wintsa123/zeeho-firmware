// 功能：实现 RC2_cbc_encrypt：转换、编码或序列化数据；调用 RC2_decrypt、RC2_encrypt、CONCAT17、CONCAT16、CONCAT15，操作全局量 LAB_001345b2、LAB_001345a0，按多分支选择处理路径，包含循环遍历。
// 名称：RC2_cbc_encrypt
// 地址：0x1343a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC2_cbc_encrypt(uchar *in,uchar *out,long length,RC2_KEY *ks,uchar *iv,int enc)

{
  byte *pbVar1;
  uchar uVar2;
  uchar uVar3;
  uchar uVar4;
  uchar *puVar5;
  uchar uVar6;
  uint uVar7;
  uchar uVar8;
  uint uVar9;
  uint uVar10;
  uchar uVar11;
  uchar *puVar12;
  int iVar13;
  uint uVar14;
  ulonglong *puVar15;
  uint *puVar16;
  uint uVar17;
  uchar uVar18;
  ulonglong uVar19;
  uchar *local_54;
  int local_4c;
  uint *local_48;
  undefined8 local_30;

  local_54 = out;
  local_4c = length;
  local_48 = (uint *)in;
  if (enc == 0) {
    uVar17 = *(uint *)iv;
    uVar7 = *(uint *)(iv + 4);
    uVar9 = length - 8;
    if (-1 < (int)uVar9) {
      puVar5 = out + 8;
      puVar16 = (uint *)in;
      uVar10 = uVar7;
      uVar14 = uVar17;
      do {
        local_30 = *(ulonglong *)puVar16;
        uVar17 = *puVar16;
        uVar7 = puVar16[1];
        puVar12 = puVar5 + 8;
        RC2_decrypt((ulong *)&local_30,ks);
        puVar16 = puVar16 + 2;
        uVar14 = uVar14 ^ (uint)local_30;
        puVar5[-8] = (uchar)uVar14;
        uVar10 = uVar10 ^ local_30._4_4_;
        puVar5[-4] = (uchar)uVar10;
        puVar5[-6] = (uchar)(uVar14 >> 0x10);
        puVar5[-2] = (uchar)(uVar10 >> 0x10);
        puVar5[-7] = (uchar)(uVar14 >> 8);
        puVar5[-5] = (uchar)(uVar14 >> 0x18);
        puVar5[-3] = (uchar)(uVar10 >> 8);
        puVar5[-1] = (uchar)(uVar10 >> 0x18);
        puVar5 = puVar12;
        uVar10 = uVar7;
        uVar14 = uVar17;
      } while (puVar12 != out + (uVar9 & 0xfffffff8) + 0x10);
      uVar10 = uVar9 >> 3;
      iVar13 = (uVar10 + 1) * 8;
      local_48 = (uint *)(in + iVar13);
      local_54 = out + iVar13;
      local_4c = uVar9 + uVar10 * -8;
      uVar9 = length + -0x10 + uVar10 * -8;
    }
    uVar10 = uVar7;
    uVar14 = uVar17;
    if (uVar9 == 0xfffffff8) goto LAB_001345b2;
    local_30 = *(ulonglong *)local_48;
    uVar14 = *local_48;
    uVar10 = local_48[1];
    RC2_decrypt((ulong *)&local_30,ks);
    local_54 = local_54 + uVar9 + 8;
    uVar17 = uVar17 ^ (uint)local_30;
    uVar7 = uVar7 ^ local_30._4_4_;
    puVar5 = local_54;
    switch(local_4c) {
    case 1:
      goto switchD_00134564_caseD_1;
    case 2:
      goto LAB_001345a0;
    case 3:
      goto switchD_00134564_caseD_3;
    case 4:
      break;
    case 7:
      local_54 = local_54 + -1;
      *local_54 = (uchar)(uVar7 >> 0x10);
    case 6:
      puVar5 = local_54 + -1;
      *puVar5 = (uchar)(uVar7 >> 8);
    case 5:
      local_54 = puVar5 + -1;
      puVar5[-1] = (uchar)uVar7;
      break;
    default:
      goto LAB_001345b2;
    }
    puVar5 = local_54 + -1;
    local_54[-1] = (uchar)(uVar17 >> 0x18);
switchD_00134564_caseD_3:
    puVar5[-1] = (uchar)(uVar17 >> 0x10);
    local_54 = puVar5 + -1;
LAB_001345a0:
    puVar5 = local_54 + -1;
    local_54[-1] = (uchar)(uVar17 >> 8);
switchD_00134564_caseD_1:
    puVar5[-1] = (uchar)uVar17;
LAB_001345b2:
    *iv = (uchar)uVar14;
    iv[4] = (uchar)uVar10;
    iv[1] = (uchar)(uVar14 >> 8);
    iv[2] = (uchar)(uVar14 >> 0x10);
    iv[3] = (uchar)(uVar14 >> 0x18);
    iv[5] = (uchar)(uVar10 >> 8);
    iv[6] = (uchar)(uVar10 >> 0x10);
    iv[7] = (uchar)(uVar10 >> 0x18);
    return;
  }
  uVar9 = length - 8;
  local_30._0_4_ = *(uint *)iv;
  local_30._4_4_ = *(uint *)(iv + 4);
  if (-1 < (int)uVar9) {
    puVar5 = out + 8;
    puVar15 = (ulonglong *)in;
    do {
      puVar12 = puVar5 + 8;
      uVar19 = *puVar15;
      puVar15 = puVar15 + 1;
      local_30 = CONCAT44(local_30._4_4_,(uint)local_30) ^ uVar19;
      RC2_encrypt((ulong *)&local_30,ks);
      puVar5[-7] = (uchar)(local_30 >> 8);
      puVar5[-6] = (uchar)(local_30 >> 0x10);
      puVar5[-8] = (uchar)local_30;
      puVar5[-4] = (uchar)(local_30 >> 0x20);
      puVar5[-5] = (uchar)(local_30 >> 0x18);
      puVar5[-3] = (uchar)(local_30 >> 0x28);
      puVar5[-2] = (uchar)(local_30 >> 0x30);
      puVar5[-1] = (uchar)(local_30 >> 0x38);
      puVar5 = puVar12;
    } while (out + (uVar9 & 0xfffffff8) + 0x10 != puVar12);
    uVar7 = uVar9 >> 3;
    iVar13 = (uVar7 + 1) * 8;
    local_48 = (uint *)(in + iVar13);
    local_54 = out + iVar13;
    local_4c = uVar9 + uVar7 * -8;
    uVar9 = length + -0x10 + uVar7 * -8;
  }
  if (uVar9 == 0xfffffff8) {
    uVar6 = (uchar)local_30._4_4_;
    uVar3 = (uchar)(local_30._4_4_ >> 8);
    uVar4 = (uchar)(local_30._4_4_ >> 0x10);
    uVar2 = (uchar)(uint)local_30;
    uVar11 = (uchar)((uint)local_30 >> 8);
    uVar8 = (uchar)((uint)local_30 >> 0x10);
    uVar18 = (uchar)((uint)local_30 >> 0x18);
    goto LAB_0013465c;
  }
  puVar5 = (uchar *)((int)local_48 + uVar9 + 8);
  switch(local_4c) {
  case 1:
    uVar9 = 0;
    goto LAB_00134614;
  case 2:
    uVar9 = 0;
    goto LAB_0013460a;
  case 3:
    uVar9 = 0;
    goto LAB_00134600;
  case 4:
    goto switchD_00134468_caseD_4;
  case 5:
    uVar9 = 0;
    goto LAB_001345ee;
  case 6:
    uVar9 = 0;
    break;
  case 7:
    pbVar1 = puVar5 + -1;
    puVar5 = puVar5 + -1;
    uVar9 = (uint)*pbVar1 << 0x10;
    break;
  default:
    goto switchD_00134468_default;
  }
  pbVar1 = puVar5 + -1;
  puVar5 = puVar5 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 8;
LAB_001345ee:
  pbVar1 = puVar5 + -1;
  puVar5 = puVar5 + -1;
  local_30._4_4_ = local_30._4_4_ ^ (uVar9 | *pbVar1);
switchD_00134468_caseD_4:
  pbVar1 = puVar5 + -1;
  puVar5 = puVar5 + -1;
  uVar9 = (uint)*pbVar1 << 0x18;
LAB_00134600:
  pbVar1 = puVar5 + -1;
  puVar5 = puVar5 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 0x10;
LAB_0013460a:
  pbVar1 = puVar5 + -1;
  puVar5 = puVar5 + -1;
  uVar9 = uVar9 | (uint)*pbVar1 << 8;
LAB_00134614:
  local_30._0_4_ = (uint)local_30 ^ (uVar9 | puVar5[-1]);
switchD_00134468_default:
  RC2_encrypt((ulong *)&local_30,ks);
  uVar11 = (uchar)((uint)local_30 >> 8);
  uVar8 = (uchar)((uint)local_30 >> 0x10);
  uVar2 = (uchar)(uint)local_30;
  uVar18 = (uchar)((uint)local_30 >> 0x18);
  local_54[1] = uVar11;
  *local_54 = uVar2;
  uVar6 = (uchar)local_30._4_4_;
  local_54[2] = uVar8;
  uVar3 = (uchar)(local_30._4_4_ >> 8);
  local_54[3] = uVar18;
  local_54[4] = uVar6;
  uVar4 = (uchar)(local_30._4_4_ >> 0x10);
  local_54[5] = uVar3;
  local_54[6] = uVar4;
  local_54[7] = (uchar)(local_30._4_4_ >> 0x18);
LAB_0013465c:
  *(ulonglong *)iv =
       CONCAT17((char)(local_30._4_4_ >> 0x18),
                CONCAT16(uVar4,CONCAT15(uVar3,CONCAT14(uVar6,CONCAT13(uVar18,CONCAT12(uVar8,CONCAT11
                                                  (uVar11,uVar2)))))));
  return;
}
