// 功能：实现 CRYPTO_cfb128_8_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_cfb128_8_encrypt
// 地址：0x119e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_cfb128_8_encrypt
               (int param_1,int param_2,int param_3,undefined4 param_4,byte *param_5,
               undefined4 param_6,int param_7,code *param_8)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined3 uStack_4b;
  undefined1 uStack_48;
  undefined3 local_47;
  undefined1 uStack_44;
  undefined3 local_43;
  undefined1 uStack_40;
  undefined3 local_3f;

  if (param_3 != 0) {
    pbVar7 = (byte *)(param_1 + -1);
    pbVar9 = (byte *)(param_1 + param_3 + -1);
    pbVar8 = (byte *)(param_2 + -1);
    if (param_7 == 0) {
      do {
        uVar3 = *(undefined4 *)param_5;
        uVar4 = *(undefined4 *)(param_5 + 4);
        uVar5 = *(undefined4 *)(param_5 + 8);
        uVar6 = *(undefined4 *)(param_5 + 0xc);
        (*param_8)(param_5,param_5,param_4);
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
        uStack_4b = (undefined3)((uint)uVar3 >> 8);
        uStack_48 = (undefined1)uVar4;
        local_47 = (undefined3)((uint)uVar4 >> 8);
        uStack_44 = (undefined1)uVar5;
        local_43 = (undefined3)((uint)uVar5 >> 8);
        uStack_40 = (undefined1)uVar6;
        local_3f = (undefined3)((uint)uVar6 >> 8);
        pbVar8 = pbVar8 + 1;
        *pbVar8 = bVar1 ^ *param_5;
        *(uint *)param_5 = CONCAT13(uStack_48,uStack_4b);
        *(uint *)(param_5 + 4) = CONCAT13(uStack_44,local_47);
        *(uint *)(param_5 + 8) = CONCAT13(uStack_40,local_43);
        *(uint *)(param_5 + 0xc) = CONCAT13(bVar1,local_3f);
      } while (pbVar9 != pbVar7);
    }
    else {
      do {
        uVar3 = *(undefined4 *)param_5;
        uVar4 = *(undefined4 *)(param_5 + 4);
        uVar5 = *(undefined4 *)(param_5 + 8);
        uVar6 = *(undefined4 *)(param_5 + 0xc);
        (*param_8)(param_5,param_5,param_4);
        pbVar7 = pbVar7 + 1;
        bVar2 = *pbVar7;
        bVar1 = *param_5;
        uStack_4b = (undefined3)((uint)uVar3 >> 8);
        uStack_48 = (undefined1)uVar4;
        local_47 = (undefined3)((uint)uVar4 >> 8);
        uStack_44 = (undefined1)uVar5;
        local_43 = (undefined3)((uint)uVar5 >> 8);
        uStack_40 = (undefined1)uVar6;
        local_3f = (undefined3)((uint)uVar6 >> 8);
        pbVar8 = pbVar8 + 1;
        *pbVar8 = bVar2 ^ bVar1;
        *(uint *)param_5 = CONCAT13(uStack_48,uStack_4b);
        *(uint *)(param_5 + 4) = CONCAT13(uStack_44,local_47);
        *(uint *)(param_5 + 8) = CONCAT13(uStack_40,local_43);
        *(uint *)(param_5 + 0xc) = CONCAT13(bVar2 ^ bVar1,local_3f);
      } while (pbVar9 != pbVar7);
    }
  }
  return;
}
