// 功能：实现 CRYPTO_gcm128_aad：处理相关业务逻辑；调用 CARRY4、FUN_0022d1ac、FUN_0022d314，操作全局量 LAB_0022dbce，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_gcm128_aad
// 地址：0x22db6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_gcm128_aad(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  if (*(int *)(param_1 + 0x3c) == 0 && *(int *)(param_1 + 0x38) == 0) {
    iVar6 = *(uint *)(param_1 + 0x30) + param_3;
    uVar7 = *(int *)(param_1 + 0x34) + (uint)CARRY4(*(uint *)(param_1 + 0x30),param_3);
    bVar8 = 0x1fffffff < uVar7;
    if (uVar7 == 0x20000000) {
      bVar8 = iVar6 != 0;
    }
    if (bVar8) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x16c);
      *(int *)(param_1 + 0x30) = iVar6;
      *(uint *)(param_1 + 0x34) = uVar7;
      if (uVar1 != 0) {
        puVar5 = param_2;
        if (param_3 == 0) {
LAB_0022dbce:
          *(uint *)(param_1 + 0x16c) = uVar1;
          return 0;
        }
        do {
          iVar6 = param_1 + uVar1;
          uVar7 = uVar1 + 1;
          param_2 = (uint *)((int)puVar5 + 1);
          param_3 = param_3 - 1;
          uVar1 = uVar7 & 0xf;
          *(byte *)(iVar6 + 0x40) = *(byte *)(iVar6 + 0x40) ^ (byte)*puVar5;
          puVar5 = param_2;
        } while (param_3 != 0 && (uVar7 & 0xf) != 0);
        if (uVar1 != 0) goto LAB_0022dbce;
        FUN_0022d1ac(param_1 + 0x40,param_1 + 0x60);
      }
      uVar7 = param_3 & 0xfffffff0;
      if (uVar7 != 0) {
        param_3 = param_3 - uVar7;
        FUN_0022d314(param_1 + 0x40,param_1 + 0x60,param_2);
        param_2 = (uint *)((int)param_2 + uVar7);
      }
      if (param_3 != 0) {
        if (param_3 < 6 ||
            param_2 < (uint *)(param_1 + 0x44) && (uint *)(param_1 + 0x40) < param_2 + 1) {
          *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) ^ (byte)*param_2;
          if ((((((param_3 != 1) &&
                 (*(byte *)(param_1 + 0x41) =
                       *(byte *)(param_1 + 0x41) ^ *(byte *)((int)param_2 + 1), param_3 != 2)) &&
                (*(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) ^ *(byte *)((int)param_2 + 2)
                , param_3 != 3)) &&
               ((*(byte *)(param_1 + 0x43) = *(byte *)(param_1 + 0x43) ^ *(byte *)((int)param_2 + 3)
                , param_3 != 4 &&
                (*(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) ^ (byte)param_2[1],
                5 < param_3)))) &&
              ((*(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) ^ *(byte *)((int)param_2 + 5),
               6 < param_3 &&
               ((*(byte *)(param_1 + 0x46) = *(byte *)(param_1 + 0x46) ^ *(byte *)((int)param_2 + 6)
                , param_3 != 7 &&
                (*(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) ^ *(byte *)((int)param_2 + 7)
                , param_3 != 8)))))) &&
             ((*(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) ^ (byte)param_2[2],
              param_3 != 9 &&
              ((((*(byte *)(param_1 + 0x49) =
                       *(byte *)(param_1 + 0x49) ^ *(byte *)((int)param_2 + 9), param_3 != 10 &&
                 (*(byte *)(param_1 + 0x4a) =
                       *(byte *)(param_1 + 0x4a) ^ *(byte *)((int)param_2 + 10), param_3 != 0xb)) &&
                (*(byte *)(param_1 + 0x4b) =
                      *(byte *)(param_1 + 0x4b) ^ *(byte *)((int)param_2 + 0xb), param_3 != 0xc)) &&
               ((*(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) ^ (byte)param_2[3],
                param_3 != 0xd &&
                (*(byte *)(param_1 + 0x4d) =
                      *(byte *)(param_1 + 0x4d) ^ *(byte *)((int)param_2 + 0xd), param_3 != 0xe)))))
              ))) {
            bVar3 = *(byte *)((int)param_2 + 0xe);
            bVar4 = *(byte *)(param_1 + 0x4e) ^ bVar3;
            if (param_3 != 0xf) {
              bVar3 = *(byte *)(param_1 + 0x4f);
            }
            *(byte *)(param_1 + 0x4e) = bVar4;
            if (param_3 != 0xf) {
              *(byte *)(param_1 + 0x4f) = *(byte *)((int)param_2 + 0xf) ^ bVar3;
            }
          }
        }
        else {
          uVar7 = param_3 >> 2;
          *(uint *)(param_1 + 0x40) = *param_2 ^ *(uint *)(param_1 + 0x40);
          if ((uVar7 != 1) &&
             (*(uint *)(param_1 + 0x44) = param_2[1] ^ *(uint *)(param_1 + 0x44), uVar7 != 2)) {
            bVar8 = uVar7 != 3;
            if (bVar8) {
              uVar7 = *(uint *)(param_1 + 0x4c);
            }
            *(uint *)(param_1 + 0x48) = param_2[2] ^ *(uint *)(param_1 + 0x48);
            if (bVar8) {
              *(uint *)(param_1 + 0x4c) = param_2[3] ^ uVar7;
            }
          }
          uVar7 = param_3 & 0xfffffffc;
          if (param_3 != uVar7) {
            uVar1 = uVar7 + 1;
            *(byte *)(param_1 + uVar7 + 0x40) =
                 *(byte *)((int)param_2 + uVar7) ^ *(byte *)(param_1 + uVar7 + 0x40);
            if (uVar1 < param_3) {
              uVar7 = uVar7 + 2;
              *(byte *)(param_1 + uVar1 + 0x40) =
                   *(byte *)((int)param_2 + uVar1) ^ *(byte *)(param_1 + uVar1 + 0x40);
              if (uVar7 < param_3) {
                *(byte *)(param_1 + uVar7 + 0x40) =
                     *(byte *)((int)param_2 + uVar7) ^ *(byte *)(param_1 + uVar7 + 0x40);
              }
            }
          }
        }
      }
      uVar2 = 0;
      *(uint *)(param_1 + 0x16c) = param_3;
    }
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
