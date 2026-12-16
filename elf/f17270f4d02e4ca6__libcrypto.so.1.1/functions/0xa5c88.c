// 功能：实现 DES_cfb_encrypt：转换、编码或序列化数据；调用 DES_encrypt1、memmove，操作全局量 LAB_000a5e2c、LAB_000a5e22，按多分支选择处理路径，包含循环遍历。
// 名称：DES_cfb_encrypt
// 地址：0xa5c88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_cfb_encrypt(uchar *in,uchar *out,int numbits,long length,DES_key_schedule *schedule,
                    DES_cblock *ivec,int enc)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uchar *puVar10;
  uchar *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint uStack_2c;

  if (0x3f < numbits - 1U) {
    return;
  }
  iVar1 = numbits >> 3;
  uVar8 = numbits & 7;
  uVar12 = numbits + 7 >> 3;
  uVar14 = *(uint *)*ivec;
  uVar13 = *(uint *)(*ivec + 4);
  if (enc == 0) {
    if (uVar12 <= (uint)length) {
      uVar9 = uVar14;
      do {
        uVar14 = uVar13;
        length = length - uVar12;
        puVar10 = in + uVar12;
        local_40 = uVar9;
        local_3c = uVar14;
        DES_encrypt1(&local_40,schedule,1);
        switch(uVar12) {
        case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
          uVar6 = 0;
          uVar7 = 0;
          goto LAB_000a5e2c;
        case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
          uVar6 = 0;
          uVar7 = 0;
          goto LAB_000a5e22;
        case 2:
          uVar6 = 0;
          goto LAB_000a5e1a;
        case 3:
          uVar6 = 0;
          goto LAB_000a5e12;
        case 4:
          uVar6 = 0;
          goto LAB_000a5e08;
        case 5:
          uVar6 = 0;
          break;
        case 6:
          pbVar2 = puVar10 + -1;
          puVar10 = puVar10 + -1;
          uVar6 = (uint)*pbVar2 << 0x18;
          break;
        default:
          uVar6 = 0;
          uVar7 = 0;
          goto LAB_000a5e36;
        }
        pbVar2 = puVar10 + -1;
        puVar10 = puVar10 + -1;
        uVar6 = uVar6 | (uint)*pbVar2 << 0x10;
LAB_000a5e08:
        pbVar2 = puVar10 + -1;
        puVar10 = puVar10 + -1;
        uVar6 = uVar6 | (uint)*pbVar2 << 8;
LAB_000a5e12:
        pbVar2 = puVar10 + -1;
        puVar10 = puVar10 + -1;
        uVar6 = *pbVar2 | uVar6;
LAB_000a5e1a:
        pbVar2 = puVar10 + -1;
        puVar10 = puVar10 + -1;
        uVar7 = (uint)*pbVar2 << 0x18;
LAB_000a5e22:
        pbVar2 = puVar10 + -1;
        puVar10 = puVar10 + -1;
        uVar7 = uVar7 | (uint)*pbVar2 << 0x10;
LAB_000a5e2c:
        pbVar2 = puVar10 + -1;
        puVar10 = puVar10 + -1;
        uVar7 = uVar7 | (uint)*pbVar2 << 8;
LAB_000a5e36:
        uVar7 = puVar10[-1] | uVar7;
        in = puVar10 + (uVar12 - 1);
        if (numbits == 0x20) {
          uVar13 = uVar7;
        }
        else if (numbits == 0x40) {
          uVar14 = uVar7;
          uVar13 = uVar6;
        }
        else {
          local_38 = uVar9;
          local_34 = uVar14;
          local_30 = uVar7;
          uStack_2c = uVar6;
          if (uVar8 == 0) {
            memmove(&local_38,(void *)((int)&local_38 + iVar1),8);
          }
          else {
            uVar13 = 8 - uVar8;
            bVar3 = *(byte *)((int)&local_38 + iVar1 + 1);
            bVar5 = *(char *)((int)&local_38 + iVar1) << uVar8 |
                    (byte)((int)(uint)bVar3 >> (uVar13 & 0xff));
            local_38._1_3_ = (undefined3)(uVar9 >> 8);
            local_38 = CONCAT31(local_38._1_3_,bVar5);
            bVar4 = *(byte *)((int)&local_38 + iVar1 + 2);
            local_38._2_2_ = (undefined2)(uVar9 >> 0x10);
            local_38._0_2_ =
                 CONCAT11(bVar3 << uVar8 | (byte)((int)(uint)bVar4 >> (uVar13 & 0xff)),bVar5);
            bVar3 = *(byte *)((int)&local_38 + iVar1 + 3);
            local_38._3_1_ = (undefined1)(uVar9 >> 0x18);
            local_38._0_3_ =
                 CONCAT12(bVar4 << uVar8 | (byte)((int)(uint)bVar3 >> (uVar13 & 0xff)),
                          (undefined2)local_38);
            local_38 = CONCAT13(bVar3 << uVar8 |
                                (byte)((int)(uint)*(byte *)((int)&local_34 + iVar1) >>
                                      (uVar13 & 0xff)),(undefined3)local_38);
            bVar3 = *(byte *)((int)&local_34 + iVar1 + 1);
            bVar5 = *(byte *)((int)&local_34 + iVar1) << uVar8 |
                    (byte)((int)(uint)bVar3 >> (uVar13 & 0xff));
            local_34._1_3_ = (undefined3)(uVar14 >> 8);
            local_34 = CONCAT31(local_34._1_3_,bVar5);
            bVar4 = *(byte *)((int)&local_34 + iVar1 + 2);
            local_34._2_2_ = (undefined2)(uVar14 >> 0x10);
            local_34._0_2_ =
                 CONCAT11(bVar3 << uVar8 | (byte)((int)(uint)bVar4 >> (uVar13 & 0xff)),bVar5);
            bVar3 = *(byte *)((int)&local_34 + iVar1 + 3);
            local_34._3_1_ = (undefined1)(uVar14 >> 0x18);
            local_34._0_3_ =
                 CONCAT12(bVar4 << uVar8 | (byte)((int)(uint)bVar3 >> (uVar13 & 0xff)),
                          (undefined2)local_34);
            local_34 = CONCAT13((byte)((int)(uint)*(byte *)((int)&local_30 + iVar1) >>
                                      (uVar13 & 0xff)) | bVar3 << uVar8,(undefined3)local_34);
          }
          uVar14 = local_38;
          uVar13 = local_34;
        }
        puVar11 = out + uVar12;
        uVar6 = uVar6 ^ local_3c;
        uVar7 = uVar7 ^ local_40;
        puVar10 = puVar11;
        switch(uVar12) {
        case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
          break;
        case 1:
switchD_000a5e7e_caseD_1:
                    /* WARNING: This code block may not be properly labeled as switch case */
          puVar11[-1] = (uchar)(uVar7 >> 0x10);
          puVar11 = puVar11 + -1;
          break;
        case 2:
          goto switchD_000a5e7e_caseD_2;
        case 3:
          goto LAB_000a5e9e;
        case 6:
          puVar11 = puVar11 + -1;
          *puVar11 = (uchar)(uVar6 >> 0x18);
        case 5:
          puVar11 = puVar11 + -1;
          *puVar11 = (uchar)(uVar6 >> 0x10);
        case 4:
          puVar11[-1] = (uchar)(uVar6 >> 8);
          puVar11 = puVar11 + -1;
LAB_000a5e9e:
          puVar10 = puVar11 + -1;
          puVar11[-1] = (uchar)uVar6;
switchD_000a5e7e_caseD_2:
          puVar11 = puVar10 + -1;
          *puVar11 = (uchar)(uVar7 >> 0x18);
          goto switchD_000a5e7e_caseD_1;
        default:
          goto switchD_000a5e7e_default;
        }
        puVar10 = puVar11 + -1;
        puVar11[-1] = (uchar)(uVar7 >> 8);
switchD_000a5e7e_default:
        puVar10[-1] = (uchar)uVar7;
        out = puVar10 + (uVar12 - 1);
        uVar9 = uVar14;
      } while (uVar12 <= (uint)length);
    }
  }
  else if (uVar12 <= (uint)length) {
    uVar9 = uVar14;
    do {
      uVar14 = uVar13;
      length = length - uVar12;
      puVar10 = in + uVar12;
      local_40 = uVar9;
      local_3c = uVar14;
      DES_encrypt1(&local_40,schedule,1);
      switch(uVar12 - 2) {
      case 0:
        uVar6 = 0;
        uVar13 = 0;
        goto LAB_000a5f22;
      case 1:
        uVar6 = 0;
        uVar13 = 0;
        goto LAB_000a5f18;
      case 2:
        uVar6 = 0;
        goto LAB_000a5f10;
      case 3:
        uVar6 = 0;
        goto LAB_000a5f08;
      case 4:
        uVar6 = 0;
        goto LAB_000a5efe;
      case 5:
        uVar6 = 0;
        break;
      case 6:
        pbVar2 = puVar10 + -1;
        puVar10 = puVar10 + -1;
        uVar6 = (uint)*pbVar2 << 0x18;
        break;
      default:
        uVar6 = 0;
        uVar13 = 0;
        goto LAB_000a5f2c;
      }
      pbVar2 = puVar10 + -1;
      puVar10 = puVar10 + -1;
      uVar6 = uVar6 | (uint)*pbVar2 << 0x10;
LAB_000a5efe:
      pbVar2 = puVar10 + -1;
      puVar10 = puVar10 + -1;
      uVar6 = uVar6 | (uint)*pbVar2 << 8;
LAB_000a5f08:
      pbVar2 = puVar10 + -1;
      puVar10 = puVar10 + -1;
      uVar6 = *pbVar2 | uVar6;
LAB_000a5f10:
      pbVar2 = puVar10 + -1;
      puVar10 = puVar10 + -1;
      uVar13 = (uint)*pbVar2 << 0x18;
LAB_000a5f18:
      pbVar2 = puVar10 + -1;
      puVar10 = puVar10 + -1;
      uVar13 = uVar13 | (uint)*pbVar2 << 0x10;
LAB_000a5f22:
      pbVar2 = puVar10 + -1;
      puVar10 = puVar10 + -1;
      uVar13 = uVar13 | (uint)*pbVar2 << 8;
LAB_000a5f2c:
      puVar11 = out + uVar12;
      in = puVar10 + (uVar12 - 1);
      uVar13 = (puVar10[-1] | uVar13) ^ local_40;
      uVar6 = uVar6 ^ local_3c;
      puVar10 = puVar11;
      switch(uVar12 - 2) {
      case 0:
        break;
      case 1:
switchD_000a5f4e_caseD_1:
        puVar11[-1] = (uchar)(uVar13 >> 0x10);
        puVar11 = puVar11 + -1;
        break;
      case 2:
        goto switchD_000a5f4e_caseD_2;
      case 3:
        goto LAB_000a5d1e;
      case 6:
        puVar11 = puVar11 + -1;
        *puVar11 = (uchar)(uVar6 >> 0x18);
      case 5:
        puVar11 = puVar11 + -1;
        *puVar11 = (uchar)(uVar6 >> 0x10);
      case 4:
        puVar11[-1] = (uchar)(uVar6 >> 8);
        puVar11 = puVar11 + -1;
LAB_000a5d1e:
        puVar10 = puVar11 + -1;
        puVar11[-1] = (uchar)uVar6;
switchD_000a5f4e_caseD_2:
        puVar11 = puVar10 + -1;
        *puVar11 = (uchar)(uVar13 >> 0x18);
        goto switchD_000a5f4e_caseD_1;
      default:
        goto switchD_000a5f4e_default;
      }
      puVar10 = puVar11 + -1;
      puVar11[-1] = (uchar)(uVar13 >> 8);
switchD_000a5f4e_default:
      puVar10[-1] = (uchar)uVar13;
      out = puVar10 + (uVar12 - 1);
      if (numbits != 0x20) {
        if (numbits == 0x40) {
          uVar14 = uVar13;
          uVar13 = uVar6;
        }
        else {
          local_38 = uVar9;
          local_34 = uVar14;
          local_30 = uVar13;
          uStack_2c = uVar6;
          if (uVar8 == 0) {
            memmove(&local_38,(void *)((int)&local_38 + iVar1),8);
          }
          else {
            uVar13 = 8 - uVar8;
            bVar3 = *(byte *)((int)&local_38 + iVar1 + 1);
            bVar5 = *(char *)((int)&local_38 + iVar1) << uVar8 |
                    (byte)((int)(uint)bVar3 >> (uVar13 & 0xff));
            local_38._1_3_ = (undefined3)(uVar9 >> 8);
            local_38 = CONCAT31(local_38._1_3_,bVar5);
            bVar4 = *(byte *)((int)&local_38 + iVar1 + 2);
            local_38._2_2_ = (undefined2)(uVar9 >> 0x10);
            local_38._0_2_ =
                 CONCAT11(bVar3 << uVar8 | (byte)((int)(uint)bVar4 >> (uVar13 & 0xff)),bVar5);
            bVar3 = *(byte *)((int)&local_38 + iVar1 + 3);
            local_38._3_1_ = (undefined1)(uVar9 >> 0x18);
            local_38._0_3_ =
                 CONCAT12(bVar4 << uVar8 | (byte)((int)(uint)bVar3 >> (uVar13 & 0xff)),
                          (undefined2)local_38);
            local_38 = CONCAT13(bVar3 << uVar8 |
                                (byte)((int)(uint)*(byte *)((int)&local_34 + iVar1) >>
                                      (uVar13 & 0xff)),(undefined3)local_38);
            bVar3 = *(byte *)((int)&local_34 + iVar1 + 1);
            bVar5 = *(byte *)((int)&local_34 + iVar1) << uVar8 |
                    (byte)((int)(uint)bVar3 >> (uVar13 & 0xff));
            local_34._1_3_ = (undefined3)(uVar14 >> 8);
            local_34 = CONCAT31(local_34._1_3_,bVar5);
            bVar4 = *(byte *)((int)&local_34 + iVar1 + 2);
            local_34._2_2_ = (undefined2)(uVar14 >> 0x10);
            local_34._0_2_ =
                 CONCAT11(bVar3 << uVar8 | (byte)((int)(uint)bVar4 >> (uVar13 & 0xff)),bVar5);
            bVar3 = *(byte *)((int)&local_34 + iVar1 + 3);
            local_34._3_1_ = (undefined1)(uVar14 >> 0x18);
            local_34._0_3_ =
                 CONCAT12(bVar4 << uVar8 | (byte)((int)(uint)bVar3 >> (uVar13 & 0xff)),
                          (undefined2)local_34);
            local_34 = CONCAT13((byte)((int)(uint)*(byte *)((int)&local_30 + iVar1) >>
                                      (uVar13 & 0xff)) | bVar3 << uVar8,(undefined3)local_34);
          }
          uVar14 = local_38;
          uVar13 = local_34;
        }
      }
      uVar9 = uVar14;
    } while (uVar12 <= (uint)length);
  }
  (*ivec)[0] = (uchar)uVar14;
  (*ivec)[4] = (uchar)uVar13;
  (*ivec)[1] = (uchar)(uVar14 >> 8);
  (*ivec)[2] = (uchar)(uVar14 >> 0x10);
  (*ivec)[3] = (uchar)(uVar14 >> 0x18);
  (*ivec)[5] = (uchar)(uVar13 >> 8);
  (*ivec)[6] = (uchar)(uVar13 >> 0x10);
  (*ivec)[7] = (uchar)(uVar13 >> 0x18);
  return;
}
