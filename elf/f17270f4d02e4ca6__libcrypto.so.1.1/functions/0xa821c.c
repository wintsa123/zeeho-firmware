// 功能：实现 DES_ncbc_encrypt：转换、编码或序列化数据；调用 DES_encrypt1，操作全局量 LAB_000a841c、LAB_000a840c，按多分支选择处理路径，包含循环遍历。
// 名称：DES_ncbc_encrypt
// 地址：0xa821c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ncbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                     DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar uVar2;
  DES_cblock auVar3;
  uchar uVar4;
  uchar uVar5;
  int iVar6;
  uchar *puVar7;
  uchar uVar8;
  uint uVar9;
  uint uVar10;
  uchar uVar11;
  uchar *puVar12;
  uchar uVar13;
  uint uVar14;
  uchar uVar15;
  uint uVar16;
  uint *puVar17;
  ulonglong *puVar18;
  uint uVar19;
  uchar uVar20;
  ulonglong uVar21;
  uchar *local_54;
  long local_4c;
  uint *local_48;
  undefined8 local_30;

  local_54 = output;
  local_4c = length;
  local_48 = (uint *)input;
  if (enc == 0) {
    uVar9 = *(uint *)*ivec;
    uVar19 = *(uint *)(*ivec + 4);
    uVar16 = length - 8;
    if (-1 < (int)uVar16) {
      puVar7 = output + 8;
      puVar17 = (uint *)input;
      uVar14 = uVar19;
      uVar10 = uVar9;
      do {
        local_30 = *(ulonglong *)puVar17;
        uVar9 = *puVar17;
        puVar12 = puVar7 + 8;
        uVar19 = puVar17[1];
        puVar17 = puVar17 + 2;
        DES_encrypt1((uint *)&local_30,schedule,0);
        uVar14 = uVar14 ^ local_30._4_4_;
        puVar7[-4] = (uchar)uVar14;
        uVar10 = uVar10 ^ (uint)local_30;
        puVar7[-8] = (uchar)uVar10;
        puVar7[-6] = (uchar)(uVar10 >> 0x10);
        puVar7[-2] = (uchar)(uVar14 >> 0x10);
        puVar7[-7] = (uchar)(uVar10 >> 8);
        puVar7[-5] = (uchar)(uVar10 >> 0x18);
        puVar7[-3] = (uchar)(uVar14 >> 8);
        puVar7[-1] = (uchar)(uVar14 >> 0x18);
        puVar7 = puVar12;
        uVar14 = uVar19;
        uVar10 = uVar9;
      } while (puVar12 != output + (uVar16 & 0xfffffff8) + 0x10);
      uVar14 = uVar16 >> 3;
      iVar6 = (uVar14 + 1) * 8;
      local_48 = (uint *)(input + iVar6);
      local_54 = output + iVar6;
      local_4c = uVar16 + uVar14 * -8;
      uVar16 = length + -0x10 + uVar14 * -8;
    }
    uVar14 = uVar19;
    uVar10 = uVar9;
    if (uVar16 == 0xfffffff8) goto LAB_000a841c;
    local_30 = *(ulonglong *)local_48;
    uVar10 = *local_48;
    uVar14 = local_48[1];
    DES_encrypt1((uint *)&local_30,schedule,0);
    local_54 = local_54 + uVar16 + 8;
    uVar9 = uVar9 ^ (uint)local_30;
    uVar19 = uVar19 ^ local_30._4_4_;
    puVar7 = local_54;
    switch(local_4c) {
    case 1:
      goto switchD_000a83dc_caseD_1;
    case 2:
      goto LAB_000a840c;
    case 3:
      goto switchD_000a83dc_caseD_3;
    case 4:
      break;
    case 7:
      puVar7 = local_54 + -1;
      local_54[-1] = (uchar)(uVar19 >> 0x10);
    case 6:
      puVar7 = puVar7 + -1;
      *puVar7 = (uchar)(uVar19 >> 8);
    case 5:
      local_54 = puVar7 + -1;
      puVar7[-1] = (uchar)uVar19;
      break;
    default:
      goto LAB_000a841c;
    }
    puVar7 = local_54 + -1;
    local_54[-1] = (uchar)(uVar9 >> 0x18);
switchD_000a83dc_caseD_3:
    puVar7[-1] = (uchar)(uVar9 >> 0x10);
    local_54 = puVar7 + -1;
LAB_000a840c:
    puVar7 = local_54 + -1;
    local_54[-1] = (uchar)(uVar9 >> 8);
switchD_000a83dc_caseD_1:
    puVar7[-1] = (uchar)uVar9;
LAB_000a841c:
    (*ivec)[0] = (uchar)uVar10;
    (*ivec)[4] = (uchar)uVar14;
    (*ivec)[1] = (uchar)(uVar10 >> 8);
    (*ivec)[2] = (uchar)(uVar10 >> 0x10);
    (*ivec)[3] = (uchar)(uVar10 >> 0x18);
    (*ivec)[5] = (uchar)(uVar14 >> 8);
    (*ivec)[6] = (uchar)(uVar14 >> 0x10);
    (*ivec)[7] = (uchar)(uVar14 >> 0x18);
    return;
  }
  uVar16 = length - 8;
  local_30._0_4_ = *(uint *)*ivec;
  local_30._4_4_ = *(uint *)(*ivec + 4);
  if (-1 < (int)uVar16) {
    puVar7 = output + 8;
    puVar18 = (ulonglong *)input;
    do {
      puVar12 = puVar7 + 8;
      uVar21 = *puVar18;
      puVar18 = puVar18 + 1;
      local_30 = CONCAT44(local_30._4_4_,(uint)local_30) ^ uVar21;
      DES_encrypt1((uint *)&local_30,schedule,1);
      puVar7[-7] = (uchar)(local_30 >> 8);
      puVar7[-6] = (uchar)(local_30 >> 0x10);
      puVar7[-3] = (uchar)(local_30 >> 0x28);
      puVar7[-8] = (uchar)local_30;
      puVar7[-4] = (uchar)(local_30 >> 0x20);
      puVar7[-5] = (uchar)(local_30 >> 0x18);
      puVar7[-2] = (uchar)(local_30 >> 0x30);
      puVar7[-1] = (uchar)(local_30 >> 0x38);
      puVar7 = puVar12;
    } while (output + (uVar16 & 0xfffffff8) + 0x10 != puVar12);
    uVar9 = uVar16 >> 3;
    iVar6 = (uVar9 + 1) * 8;
    local_48 = (uint *)(input + iVar6);
    local_4c = uVar16 + uVar9 * -8;
    local_54 = output + iVar6;
    uVar16 = length + -0x10 + uVar9 * -8;
  }
  if (uVar16 == 0xfffffff8) {
    uVar2 = (uchar)(uint)local_30;
    uVar15 = (uchar)((uint)local_30 >> 8);
    uVar13 = (uchar)((uint)local_30 >> 0x10);
    uVar20 = (uchar)((uint)local_30 >> 0x18);
    uVar11 = (uchar)local_30._4_4_;
    uVar4 = (uchar)(local_30._4_4_ >> 8);
    uVar5 = (uchar)(local_30._4_4_ >> 0x10);
    uVar8 = (uchar)(local_30._4_4_ >> 0x18);
    goto LAB_000a84c0;
  }
  puVar7 = (uchar *)((int)local_48 + uVar16 + 8);
  switch(local_4c) {
  case 1:
    uVar16 = 0;
    goto LAB_000a8476;
  case 2:
    uVar16 = 0;
    goto LAB_000a846c;
  case 3:
    uVar16 = 0;
    goto LAB_000a8462;
  case 4:
    goto switchD_000a82ec_caseD_4;
  case 5:
    uVar16 = 0;
    goto LAB_000a844e;
  case 6:
    uVar16 = 0;
    break;
  case 7:
    pbVar1 = puVar7 + -1;
    puVar7 = puVar7 + -1;
    uVar16 = (uint)*pbVar1 << 0x10;
    break;
  default:
    goto switchD_000a82ec_default;
  }
  pbVar1 = puVar7 + -1;
  puVar7 = puVar7 + -1;
  uVar16 = uVar16 | (uint)*pbVar1 << 8;
LAB_000a844e:
  pbVar1 = puVar7 + -1;
  puVar7 = puVar7 + -1;
  local_30._4_4_ = local_30._4_4_ ^ (uVar16 | *pbVar1);
switchD_000a82ec_caseD_4:
  pbVar1 = puVar7 + -1;
  puVar7 = puVar7 + -1;
  uVar16 = (uint)*pbVar1 << 0x18;
LAB_000a8462:
  pbVar1 = puVar7 + -1;
  puVar7 = puVar7 + -1;
  uVar16 = uVar16 | (uint)*pbVar1 << 0x10;
LAB_000a846c:
  pbVar1 = puVar7 + -1;
  puVar7 = puVar7 + -1;
  uVar16 = uVar16 | (uint)*pbVar1 << 8;
LAB_000a8476:
  local_30._0_4_ = (uint)local_30 ^ (uVar16 | puVar7[-1]);
switchD_000a82ec_default:
  DES_encrypt1((uint *)&local_30,schedule,1);
  uVar15 = (uchar)((uint)local_30 >> 8);
  uVar13 = (uchar)((uint)local_30 >> 0x10);
  uVar2 = (uchar)(uint)local_30;
  uVar20 = (uchar)((uint)local_30 >> 0x18);
  local_54[1] = uVar15;
  *local_54 = uVar2;
  uVar11 = (uchar)local_30._4_4_;
  local_54[2] = uVar13;
  uVar4 = (uchar)(local_30._4_4_ >> 8);
  local_54[3] = uVar20;
  local_54[4] = uVar11;
  uVar5 = (uchar)(local_30._4_4_ >> 0x10);
  local_54[5] = uVar4;
  uVar8 = (uchar)(local_30._4_4_ >> 0x18);
  local_54[6] = uVar5;
  local_54[7] = uVar8;
LAB_000a84c0:
  auVar3[1] = uVar15;
  auVar3[0] = uVar2;
  auVar3[2] = uVar13;
  auVar3[3] = uVar20;
  auVar3[4] = uVar11;
  auVar3[5] = uVar4;
  auVar3[6] = uVar5;
  auVar3[7] = uVar8;
  *ivec = auVar3;
  return;
}
