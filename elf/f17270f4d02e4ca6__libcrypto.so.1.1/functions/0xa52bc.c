// 功能：实现 DES_cbc_encrypt：转换、编码或序列化数据；调用 DES_encrypt1，操作全局量 LAB_000a54a6、LAB_000a54e2，按多分支选择处理路径，包含循环遍历。
// 名称：DES_cbc_encrypt
// 地址：0xa52bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_cbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                    DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  int iVar2;
  uchar *puVar3;
  uint uVar4;
  uint uVar5;
  uchar *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  ulonglong *puVar10;
  uint uVar11;
  ulonglong uVar12;
  long local_48;
  uchar *local_44;
  uchar *local_40;
  undefined8 local_30;

  local_48 = length;
  local_44 = input;
  local_40 = output;
  if (enc == 0) {
    uVar8 = length - 8;
    uVar4 = *(uint *)*ivec;
    uVar11 = *(uint *)(*ivec + 4);
    if (-1 < (int)uVar8) {
      puVar3 = output + 8;
      puVar9 = (uint *)input;
      uVar5 = uVar4;
      uVar7 = uVar11;
      do {
        local_30 = *(ulonglong *)puVar9;
        uVar4 = *puVar9;
        puVar6 = puVar3 + 8;
        uVar11 = puVar9[1];
        puVar9 = puVar9 + 2;
        DES_encrypt1((uint *)&local_30,schedule,0);
        uVar7 = uVar7 ^ local_30._4_4_;
        puVar3[-4] = (uchar)uVar7;
        uVar5 = uVar5 ^ (uint)local_30;
        puVar3[-8] = (uchar)uVar5;
        puVar3[-6] = (uchar)(uVar5 >> 0x10);
        puVar3[-2] = (uchar)(uVar7 >> 0x10);
        puVar3[-7] = (uchar)(uVar5 >> 8);
        puVar3[-5] = (uchar)(uVar5 >> 0x18);
        puVar3[-3] = (uchar)(uVar7 >> 8);
        puVar3[-1] = (uchar)(uVar7 >> 0x18);
        puVar3 = puVar6;
        uVar5 = uVar4;
        uVar7 = uVar11;
      } while (output + (uVar8 & 0xfffffff8) + 0x10 != puVar6);
      uVar5 = uVar8 >> 3;
      iVar2 = (uVar5 + 1) * 8;
      local_44 = input + iVar2;
      local_40 = output + iVar2;
      local_48 = uVar8 + uVar5 * -8;
      uVar8 = length + -0x10 + uVar5 * -8;
    }
    if (uVar8 == 0xfffffff8) {
      return;
    }
    local_30 = *(ulonglong *)local_44;
    DES_encrypt1((uint *)&local_30,schedule,0);
    local_40 = local_40 + uVar8 + 8;
    uVar4 = uVar4 ^ (uint)local_30;
    uVar11 = uVar11 ^ local_30._4_4_;
    puVar3 = local_40;
    switch(local_48) {
    case 1:
      goto switchD_000a5472_caseD_1;
    case 2:
      goto LAB_000a54a6;
    case 3:
      goto switchD_000a5472_caseD_3;
    case 4:
      break;
    case 7:
      puVar3 = local_40 + -1;
      local_40[-1] = (uchar)(uVar11 >> 0x10);
    case 6:
      local_40 = puVar3 + -1;
      *local_40 = (uchar)(uVar11 >> 8);
    case 5:
      local_40[-1] = (uchar)uVar11;
      puVar3 = local_40 + -1;
      break;
    default:
      return;
    }
    local_40 = puVar3 + -1;
    puVar3[-1] = (uchar)(uVar4 >> 0x18);
switchD_000a5472_caseD_3:
    local_40[-1] = (uchar)(uVar4 >> 0x10);
    puVar3 = local_40 + -1;
LAB_000a54a6:
    local_40 = puVar3 + -1;
    puVar3[-1] = (uchar)(uVar4 >> 8);
switchD_000a5472_caseD_1:
    local_40[-1] = (uchar)uVar4;
    return;
  }
  uVar8 = length - 8;
  local_30._0_4_ = *(uint *)*ivec;
  local_30._4_4_ = *(uint *)(*ivec + 4);
  if (-1 < (int)uVar8) {
    puVar3 = output + 8;
    puVar10 = (ulonglong *)input;
    do {
      puVar6 = puVar3 + 8;
      uVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      local_30 = CONCAT44(local_30._4_4_,(uint)local_30) ^ uVar12;
      DES_encrypt1((uint *)&local_30,schedule,1);
      puVar3[-7] = (uchar)(local_30 >> 8);
      puVar3[-6] = (uchar)(local_30 >> 0x10);
      puVar3[-3] = (uchar)(local_30 >> 0x28);
      puVar3[-8] = (uchar)local_30;
      puVar3[-4] = (uchar)(local_30 >> 0x20);
      puVar3[-5] = (uchar)(local_30 >> 0x18);
      puVar3[-2] = (uchar)(local_30 >> 0x30);
      puVar3[-1] = (uchar)(local_30 >> 0x38);
      puVar3 = puVar6;
    } while (puVar6 != output + (uVar8 & 0xfffffff8) + 0x10);
    uVar4 = uVar8 >> 3;
    iVar2 = (uVar4 + 1) * 8;
    local_44 = input + iVar2;
    local_48 = uVar8 + uVar4 * -8;
    local_40 = output + iVar2;
    uVar8 = length + -0x10 + uVar4 * -8;
  }
  if (uVar8 == 0xfffffff8) {
    return;
  }
  local_44 = local_44 + uVar8 + 8;
  switch(local_48) {
  case 1:
    uVar8 = 0;
    goto LAB_000a54e2;
  case 2:
    uVar8 = 0;
    goto LAB_000a54d8;
  case 3:
    uVar8 = 0;
    goto LAB_000a54ce;
  case 4:
    goto switchD_000a538c_caseD_4;
  case 5:
    uVar8 = 0;
    goto LAB_000a54ba;
  case 6:
    uVar8 = 0;
    break;
  case 7:
    pbVar1 = local_44 + -1;
    local_44 = local_44 + -1;
    uVar8 = (uint)*pbVar1 << 0x10;
    break;
  default:
    goto switchD_000a538c_default;
  }
  pbVar1 = local_44 + -1;
  local_44 = local_44 + -1;
  uVar8 = uVar8 | (uint)*pbVar1 << 8;
LAB_000a54ba:
  pbVar1 = local_44 + -1;
  local_44 = local_44 + -1;
  local_30._4_4_ = local_30._4_4_ ^ (uVar8 | *pbVar1);
switchD_000a538c_caseD_4:
  pbVar1 = local_44 + -1;
  local_44 = local_44 + -1;
  uVar8 = (uint)*pbVar1 << 0x18;
LAB_000a54ce:
  pbVar1 = local_44 + -1;
  local_44 = local_44 + -1;
  uVar8 = uVar8 | (uint)*pbVar1 << 0x10;
LAB_000a54d8:
  pbVar1 = local_44 + -1;
  local_44 = local_44 + -1;
  uVar8 = uVar8 | (uint)*pbVar1 << 8;
LAB_000a54e2:
  local_30._0_4_ = (uint)local_30 ^ (uVar8 | local_44[-1]);
switchD_000a538c_default:
  DES_encrypt1((uint *)&local_30,schedule,1);
  *local_40 = (uchar)(uint)local_30;
  local_40[2] = (uchar)((uint)local_30 >> 0x10);
  local_40[4] = (uchar)local_30._4_4_;
  local_40[3] = (uchar)((uint)local_30 >> 0x18);
  local_40[1] = (uchar)((uint)local_30 >> 8);
  local_40[5] = (uchar)(local_30._4_4_ >> 8);
  local_40[6] = (uchar)(local_30._4_4_ >> 0x10);
  local_40[7] = (uchar)(local_30._4_4_ >> 0x18);
  return;
}
