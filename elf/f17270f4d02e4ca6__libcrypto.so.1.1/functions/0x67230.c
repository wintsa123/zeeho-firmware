// 功能：实现 ASN1_INTEGER_get_uint64：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/asn1/a_int.c"，根据条件分支处理，读写参数对象字段。
// 名称：ASN1_INTEGER_get_uint64
// 地址：0x67230
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASN1_INTEGER_get_uint64(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;

  if (param_2 == (uint *)0x0) {
    ERR_put_error(0xd,0xe6,0x43,"crypto/asn1/a_int.c",0x165);
  }
  else {
    if ((param_2[1] & 0xfffffeff) != 2) {
      ERR_put_error(0xd,0xe6,0xe1,"crypto/asn1/a_int.c",0x169);
      return 0;
    }
    if ((param_2[1] & 0x100) == 0) {
      uVar3 = *param_2;
      if (uVar3 < 9) {
        pbVar7 = (byte *)param_2[2];
        if (pbVar7 != (byte *)0x0) {
          if (uVar3 == 0) {
            uVar5 = 0;
            uVar6 = 0;
          }
          else {
            bVar1 = *pbVar7;
            uVar6 = 0;
            uVar5 = (uint)bVar1;
            if (uVar3 != 1) {
              uVar6 = 0;
              uVar5 = (uint)CONCAT11(bVar1,pbVar7[1]);
              if (uVar3 != 2) {
                uVar6 = 0;
                uVar2 = CONCAT21(CONCAT11(bVar1,pbVar7[1]),pbVar7[2]);
                uVar5 = (uint)uVar2;
                if (uVar3 != 3) {
                  uVar6 = 0;
                  uVar4 = CONCAT31(uVar2,pbVar7[3]);
                  uVar5 = uVar4;
                  if (uVar3 != 4) {
                    uVar6 = (uint)bVar1;
                    uVar5 = uVar4 << 8 | (uint)pbVar7[4];
                    if (uVar3 != 5) {
                      uVar6 = uVar6 << 8 | (uVar4 & 0xffffff) >> 0x10;
                      uVar5 = uVar5 << 8 | (uint)pbVar7[5];
                      if (uVar3 != 6) {
                        uVar6 = uVar6 << 8 | (uVar4 << 8 & 0xffffff) >> 0x10;
                        uVar5 = uVar5 << 8 | (uint)pbVar7[6];
                        if (uVar3 == 8) {
                          uVar6 = uVar6 << 8 | (uint)pbVar7[3];
                          uVar5 = uVar5 << 8 | (uint)pbVar7[7];
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          *param_1 = uVar5;
          param_1[1] = uVar6;
          return 1;
        }
      }
      else {
        ERR_put_error(0xd,0xe1,0xdf,"crypto/asn1/a_int.c",0xd5);
      }
    }
    else {
      ERR_put_error(0xd,0xe6,0xe2,"crypto/asn1/a_int.c",0x16d);
    }
  }
  return 0;
}
