// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00130160、CRYPTO_zalloc、CRYPTO_memdup、ERR_put_error、memcpy，使用字符串 "crypto/evp/e_chacha20_poly1305.c"，并访问全局量 LAB_00107e52，按多分支选择处理路径。
// 名称：FUN_00107d44
// 地址：0x107d44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00107d44(int param_1,undefined4 param_2,size_t param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x60);
  switch(param_2) {
  case 0:
    if (iVar5 == 0) {
      iVar5 = FUN_00130160();
      iVar5 = CRYPTO_zalloc(iVar5 + 0xd0,"crypto/evp/e_chacha20_poly1305.c",0x1fb);
      *(int *)(param_1 + 0x60) = iVar5;
      if (iVar5 == 0) {
        iVar5 = 0x1fd;
        iVar1 = 0x86;
        goto LAB_00107e52;
      }
    }
    *(undefined8 *)(iVar5 + 0xb8) = 0;
    *(undefined8 *)(iVar5 + 0xc0) = 0xc00000000;
    *(undefined4 *)(iVar5 + 200) = 0xffffffff;
    param_2 = 1;
    *(undefined4 *)(iVar5 + 0xa8) = 0;
    *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar5 + 0xb0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar5 + 0xb4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar5 + 0x94) = 0;
    *(undefined4 *)(iVar5 + 0x98) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar5 + 0x9c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar5 + 0xa0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    break;
  default:
    param_2 = 0xffffffff;
    break;
  case 8:
    if (iVar5 == 0) {
      return 1;
    }
    iVar1 = FUN_00130160();
    iVar5 = CRYPTO_memdup(iVar5,iVar1 + 0xd0,"crypto/evp/e_chacha20_poly1305.c",0x20f);
    param_4[0x18] = iVar5;
    if (iVar5 != 0) {
      return 1;
    }
    iVar5 = 0x211;
    iVar1 = 0xad;
    param_2 = 0;
LAB_00107e52:
    ERR_put_error(6,0xb6,iVar1,"crypto/evp/e_chacha20_poly1305.c",iVar5);
    break;
  case 9:
    if (0xf < param_3 - 1) {
      return 0;
    }
    *(size_t *)(iVar5 + 0xc4) = param_3;
    param_2 = 1;
    break;
  case 0x10:
    if (0xf < param_3 - 1) {
      return 0;
    }
    if (*(int *)(param_1 + 8) == 0) {
      return 0;
    }
    memcpy(param_4,(void *)(iVar5 + 0x84),param_3);
    param_2 = 1;
    break;
  case 0x11:
    if (0xf < param_3 - 1) {
      return 0;
    }
    if (param_4 == (undefined4 *)0x0) {
      return 1;
    }
    memcpy((void *)(iVar5 + 0x84),param_4,param_3);
    param_2 = 1;
    *(size_t *)(iVar5 + 0xc0) = param_3;
    break;
  case 0x12:
    if (param_3 != 0xc) {
      return 0;
    }
    uVar2 = *param_4;
    param_2 = 1;
    *(undefined4 *)(iVar5 + 0x24) = uVar2;
    *(undefined4 *)(iVar5 + 0x78) = uVar2;
    uVar2 = param_4[1];
    *(undefined4 *)(iVar5 + 0x28) = uVar2;
    *(undefined4 *)(iVar5 + 0x7c) = uVar2;
    uVar2 = param_4[2];
    *(undefined4 *)(iVar5 + 0x2c) = uVar2;
    *(undefined4 *)(iVar5 + 0x80) = uVar2;
    break;
  case 0x16:
    if (param_3 != 0xd) {
      return 0;
    }
    uVar3 = param_4[2];
    uVar2 = *param_4;
    *(undefined4 *)(iVar5 + 0x98) = param_4[1];
    *(undefined4 *)(iVar5 + 0x9c) = uVar3;
    *(undefined4 *)(iVar5 + 0x94) = uVar2;
    *(undefined1 *)(iVar5 + 0xa0) = *(undefined1 *)(param_4 + 3);
    uVar4 = (*(ushort *)((int)param_4 + 0xb) & 0xff) << 8 |
            (uint)(*(ushort *)((int)param_4 + 0xb) >> 8);
    if (*(int *)(param_1 + 8) == 0) {
      if (uVar4 < 0x10) {
        return 0;
      }
      uVar4 = uVar4 - 0x10;
      *(char *)(iVar5 + 0xa0) = (char)uVar4;
      *(char *)(iVar5 + 0x9f) = (char)(uVar4 >> 8);
    }
    param_2 = 0x10;
    *(uint *)(iVar5 + 200) = uVar4;
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar5 + 0x78);
    *(uint *)(iVar5 + 0x28) = *(uint *)(iVar5 + 0x7c) ^ *(uint *)(iVar5 + 0x94);
    *(undefined4 *)(iVar5 + 0xbc) = 0;
    *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x80) ^ *(uint *)(iVar5 + 0x98);
    break;
  case 0x17:
    return 1;
  }
  return param_2;
}
