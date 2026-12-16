// 功能：实现 CAST_decrypt：处理相关业务逻辑；操作全局量 DAT_0017e1b8、DAT_0017ddb8，根据条件分支处理，使用常量 0xffff、0xffffff。
// 名称：CAST_decrypt
// 地址：0x98adc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CAST_decrypt(uint *data,CAST_KEY *key)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = *data;
  uVar1 = data[1];
  if (key->short_key == 0) {
    uVar3 = uVar1 + key->data[0x1e];
    uVar2 = 0x20 - key->data[0x1f] & 0x1f;
    uVar2 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
    uVar6 = (*(uint *)(&DAT_0017e1b8 + ((uVar2 & 0xffff) >> 8) * 4) ^
            *(uint *)(&DAT_0017ddb8 + (uVar2 & 0xff) * 4)) +
            (*(int *)(&DAT_0017d5b8 + ((uVar2 & 0xffffff) >> 0x10) * 4) -
            *(int *)(&LAB_0017d9b8 + (uVar2 >> 0x18) * 4)) ^ uVar6;
    uVar3 = key->data[0x1c] - uVar6;
    uVar2 = 0x20 - key->data[0x1d] & 0x1f;
    uVar2 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
    uVar1 = (*(int *)(&DAT_0017ddb8 + (uVar2 & 0xff) * 4) +
             *(int *)(&DAT_0017e1b8 + ((uVar2 & 0xffff) >> 8) * 4) ^
            *(uint *)(&LAB_0017d9b8 + (uVar2 >> 0x18) * 4)) -
            *(int *)(&DAT_0017d5b8 + ((uVar2 & 0xffffff) >> 0x10) * 4) ^ uVar1;
    uVar3 = uVar1 ^ key->data[0x1a];
    uVar2 = 0x20 - key->data[0x1b] & 0x1f;
    uVar2 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
    uVar6 = *(int *)(&LAB_0017d9b8 + (uVar2 >> 0x18) * 4) +
            (*(int *)(&DAT_0017e1b8 + ((uVar2 & 0xffff) >> 8) * 4) -
            *(int *)(&DAT_0017ddb8 + (uVar2 & 0xff) * 4)) ^
            uVar6 ^ *(uint *)(&DAT_0017d5b8 + ((uVar2 & 0xffffff) >> 0x10) * 4);
    uVar3 = key->data[0x18] + uVar6;
    uVar2 = 0x20 - key->data[0x19] & 0x1f;
    uVar2 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
    uVar1 = uVar1 ^ (*(uint *)(&DAT_0017e1b8 + ((uVar2 & 0xffff) >> 8) * 4) ^
                    *(uint *)(&DAT_0017ddb8 + (uVar2 & 0xff) * 4)) +
                    (*(int *)(&DAT_0017d5b8 + ((uVar2 & 0xffffff) >> 0x10) * 4) -
                    *(int *)(&LAB_0017d9b8 + (uVar2 >> 0x18) * 4));
  }
  uVar3 = key->data[0x16] - uVar1;
  uVar2 = 0x20 - key->data[0x17] & 0x1f;
  uVar2 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar6 = (*(int *)(&DAT_0017e1b8 + ((uVar2 & 0xffff) >> 8) * 4) +
           *(int *)(&DAT_0017ddb8 + (uVar2 & 0xff) * 4) ^
          *(uint *)(&LAB_0017d9b8 + (uVar2 >> 0x18) * 4)) -
          *(int *)(&DAT_0017d5b8 + ((uVar2 & 0xffffff) >> 0x10) * 4) ^ uVar6;
  uVar3 = uVar6 ^ key->data[0x14];
  uVar2 = 0x20 - key->data[0x15] & 0x1f;
  uVar2 = uVar3 >> uVar2 | uVar3 << 0x20 - uVar2;
  uVar3 = (*(int *)(&DAT_0017e1b8 + ((uVar2 & 0xffff) >> 8) * 4) -
          *(int *)(&DAT_0017ddb8 + (uVar2 & 0xff) * 4)) +
          *(int *)(&LAB_0017d9b8 + (uVar2 >> 0x18) * 4) ^
          uVar1 ^ *(uint *)(&DAT_0017d5b8 + ((uVar2 & 0xffffff) >> 0x10) * 4);
  uVar2 = key->data[0x12] + uVar3;
  uVar1 = 0x20 - key->data[0x13] & 0x1f;
  uVar1 = uVar2 >> uVar1 | uVar2 << 0x20 - uVar1;
  uVar6 = (*(uint *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4)) +
          (*(int *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4) -
          *(int *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4)) ^ uVar6;
  uVar2 = key->data[0x10] - uVar6;
  uVar1 = 0x20 - key->data[0x11] & 0x1f;
  uVar1 = uVar2 >> uVar1 | uVar2 << 0x20 - uVar1;
  uVar3 = (*(int *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4) +
           *(int *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) ^
          *(uint *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4)) -
          *(int *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4) ^ uVar3;
  uVar2 = uVar3 ^ key->data[0xe];
  uVar1 = 0x20 - key->data[0xf] & 0x1f;
  uVar1 = uVar2 >> uVar1 | uVar2 << 0x20 - uVar1;
  uVar5 = (*(int *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) -
          *(int *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4)) +
          *(int *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4) ^
          uVar6 ^ *(uint *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4);
  uVar6 = key->data[0xc] + uVar5;
  uVar1 = 0x20 - key->data[0xd] & 0x1f;
  uVar1 = uVar6 >> uVar1 | uVar6 << 0x20 - uVar1;
  uVar3 = (*(uint *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4)) +
          (*(int *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4) -
          *(int *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4)) ^ uVar3;
  uVar6 = key->data[10] - uVar3;
  uVar1 = 0x20 - key->data[0xb] & 0x1f;
  uVar1 = uVar6 >> uVar1 | uVar6 << 0x20 - uVar1;
  uVar5 = (*(int *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) +
           *(int *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4) ^
          *(uint *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4)) -
          *(int *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4) ^ uVar5;
  uVar6 = uVar5 ^ key->data[8];
  uVar1 = 0x20 - key->data[9] & 0x1f;
  uVar1 = uVar6 >> uVar1 | uVar6 << 0x20 - uVar1;
  uVar4 = (*(int *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) -
          *(int *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4)) +
          *(int *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4) ^
          uVar3 ^ *(uint *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4);
  uVar6 = uVar4 + key->data[6];
  uVar1 = 0x20 - key->data[7] & 0x1f;
  uVar1 = uVar6 >> uVar1 | uVar6 << 0x20 - uVar1;
  uVar5 = (*(uint *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4)) +
          (*(int *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4) -
          *(int *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4)) ^ uVar5;
  uVar6 = key->data[4] - uVar5;
  uVar1 = 0x20 - key->data[5] & 0x1f;
  uVar1 = uVar6 >> uVar1 | uVar6 << 0x20 - uVar1;
  uVar4 = (*(int *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) +
           *(int *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4) ^
          *(uint *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4)) -
          *(int *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4) ^ uVar4;
  uVar6 = uVar4 ^ key->data[2];
  uVar1 = 0x20 - key->data[3] & 0x1f;
  uVar1 = uVar6 >> uVar1 | uVar6 << 0x20 - uVar1;
  uVar3 = key->data[0];
  uVar2 = key->data[1];
  uVar6 = (*(int *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) -
          *(int *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4)) +
          *(int *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4) ^
          uVar5 ^ *(uint *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4);
  data[1] = uVar6;
  uVar6 = uVar6 + uVar3;
  uVar1 = 0x20 - uVar2 & 0x1f;
  uVar1 = uVar6 >> uVar1 | uVar6 << 0x20 - uVar1;
  *data = uVar4 ^ (*(uint *)(&DAT_0017e1b8 + ((uVar1 & 0xffff) >> 8) * 4) ^
                  *(uint *)(&DAT_0017ddb8 + (uVar1 & 0xff) * 4)) +
                  (*(int *)(&DAT_0017d5b8 + ((uVar1 & 0xffffff) >> 0x10) * 4) -
                  *(int *)(&LAB_0017d9b8 + (uVar1 >> 0x18) * 4));
  return;
}
