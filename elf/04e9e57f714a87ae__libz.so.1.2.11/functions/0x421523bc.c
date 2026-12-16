// 功能：实现 crc32_z：处理相关业务逻辑；操作全局量 DAT_4215d9f0、LAB_421523f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：crc32_z
// 地址：0x421523bc
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint crc32_z(uint param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;

  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar1 = ~param_1;
  if (param_3 == 0) {
    return param_1;
  }
  while (((uint)param_2 & 3) != 0) {
    param_3 = param_3 - 1;
    uVar1 = *(uint *)(&DAT_4215d9f0 + (((byte)*param_2 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
    param_2 = (uint *)((int)param_2 + 1);
    if (param_3 == 0) goto LAB_421523f4;
  }
  if (0x1f < param_3) {
    uVar4 = param_3 - 0x20;
    puVar2 = param_2 + 8;
    do {
      puVar3 = puVar2 + 8;
      uVar1 = uVar1 ^ puVar2[-8];
      uVar1 = *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              puVar2[-7] ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      uVar1 = *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^ puVar2[-6] ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      uVar1 = *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^ puVar2[-5] ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      uVar1 = *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^ puVar2[-4] ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      uVar1 = puVar2[-3] ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      uVar1 = puVar2[-2] ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      uVar1 = *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^ puVar2[-1] ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      uVar1 = *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
      puVar2 = puVar3;
    } while ((uint *)((int)param_2 + (uVar4 & 0xffffffe0) + 0x40) != puVar3);
    param_3 = param_3 & 0x1f;
    param_2 = param_2 + ((uVar4 >> 5) + 1) * 8;
  }
  if (3 < param_3) {
    uVar4 = param_3 - 4;
    uVar1 = uVar1 ^ *param_2;
    uVar1 = *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
            *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
            *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
    if (3 < uVar4) {
      uVar1 = uVar1 ^ param_2[1];
      uVar1 = *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
              *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
      if (3 < param_3 - 8) {
        uVar1 = uVar1 ^ param_2[2];
        uVar1 = *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
                *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
                *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
        if (3 < param_3 - 0xc) {
          uVar1 = uVar1 ^ param_2[3];
          uVar1 = *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
                  *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
                  *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
                  *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
          if (3 < param_3 - 0x10) {
            uVar1 = uVar1 ^ param_2[4];
            uVar1 = *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
                    *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
                    *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
                    *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
            if (3 < param_3 - 0x14) {
              uVar1 = uVar1 ^ param_2[5];
              uVar1 = *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
                      *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
                      *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4) ^
                      *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4);
              if (3 < param_3 - 0x18) {
                uVar1 = uVar1 ^ param_2[6];
                uVar1 = *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffffff) >> 0x10) + 0x100) * 4) ^
                        *(uint *)(&DAT_4215d9f0 + ((uVar1 & 0xff) + 0x300) * 4) ^
                        *(uint *)(&DAT_4215d9f0 + (uVar1 >> 0x18) * 4) ^
                        *(uint *)(&DAT_4215d9f0 + (((uVar1 & 0xffff) >> 8) + 0x200) * 4);
              }
            }
          }
        }
      }
    }
    param_3 = param_3 & 3;
    param_2 = (uint *)((int)param_2 + (uVar4 & 0xfffffffc) + 4);
  }
  if (((param_3 != 0) &&
      (uVar1 = *(uint *)(&DAT_4215d9f0 + (((byte)*param_2 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8,
      param_3 != 1)) &&
     (uVar1 = *(uint *)(&DAT_4215d9f0 + ((*(byte *)((int)param_2 + 1) ^ uVar1) & 0xff) * 4) ^
              uVar1 >> 8, param_3 != 2)) {
    return ~(*(uint *)(&DAT_4215d9f0 + ((*(byte *)((int)param_2 + 2) ^ uVar1) & 0xff) * 4) ^
            uVar1 >> 8);
  }
LAB_421523f4:
  return ~uVar1;
}
