// 功能：实现 av_blowfish_crypt：处理相关业务逻辑；调用 av_blowfish_crypt_ecb，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_blowfish_crypt
// 地址：0x1aa64
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_blowfish_crypt(undefined4 param_1,uint *param_2,uint *param_3,int param_4,uint *param_5,
                      int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_30;
  uint local_2c [2];

  iVar2 = param_4 + -1;
  if (param_6 == 0) {
    if (param_4 != 0) {
      do {
        if (param_5 == (uint *)0x0) {
          uVar4 = *param_3;
          uVar3 = param_3[1];
          local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
          local_2c[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18;
          av_blowfish_crypt_ecb(param_1,&local_30,local_2c,0);
          *param_2 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                     (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
          param_2[1] = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                       (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
        }
        else {
          *(byte *)param_2 = (byte)*param_3 ^ (byte)*param_5;
          *(byte *)((int)param_2 + 1) = *(byte *)((int)param_3 + 1) ^ *(byte *)((int)param_5 + 1);
          *(byte *)((int)param_2 + 2) = *(byte *)((int)param_3 + 2) ^ *(byte *)((int)param_5 + 2);
          *(byte *)((int)param_2 + 3) = *(byte *)((int)param_3 + 3) ^ *(byte *)((int)param_5 + 3);
          uVar4 = *param_2;
          *(byte *)(param_2 + 1) = (byte)param_3[1] ^ (byte)param_5[1];
          local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
          *(byte *)((int)param_2 + 5) = *(byte *)((int)param_3 + 5) ^ *(byte *)((int)param_5 + 5);
          *(byte *)((int)param_2 + 6) = *(byte *)((int)param_3 + 6) ^ *(byte *)((int)param_5 + 6);
          *(byte *)((int)param_2 + 7) = *(byte *)((int)param_3 + 7) ^ *(byte *)((int)param_5 + 7);
          uVar4 = param_2[1];
          local_2c[0] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                        uVar4 >> 0x18;
          av_blowfish_crypt_ecb(param_1,&local_30,local_2c,0);
          *param_2 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                     (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
          param_2[1] = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                       (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
          uVar4 = param_2[1];
          *param_5 = *param_2;
          param_5[1] = uVar4;
        }
        iVar2 = iVar2 + -1;
        param_3 = param_3 + 2;
        param_2 = param_2 + 2;
      } while (iVar2 != -1);
    }
  }
  else if (param_4 != 0) {
    if (param_5 == (uint *)0x0) {
      do {
        uVar4 = *param_3;
        uVar3 = param_3[1];
        local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        iVar2 = iVar2 + -1;
        local_2c[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18;
        av_blowfish_crypt_ecb(param_1,&local_30,local_2c,param_6);
        param_3 = param_3 + 2;
        param_2[1] = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                     (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
        *param_2 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                   (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
        param_2 = param_2 + 2;
      } while (iVar2 != -1);
    }
    else {
      do {
        uVar4 = *param_3;
        uVar3 = param_3[1];
        local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        local_2c[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18;
        av_blowfish_crypt_ecb(param_1,&local_30,local_2c,param_6);
        iVar2 = iVar2 + -1;
        uVar5 = *param_3;
        uVar4 = param_3[1];
        uVar3 = *param_5;
        uVar1 = param_5[1];
        param_3 = param_3 + 2;
        *param_5 = uVar5;
        param_5[1] = uVar4;
        *param_2 = uVar3 ^ (local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                            (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18);
        param_2[1] = uVar1 ^ (local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                              (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18);
        param_2 = param_2 + 2;
      } while (iVar2 != -1);
    }
  }
  return;
}
