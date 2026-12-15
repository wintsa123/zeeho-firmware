// 功能：实现 mbedtls_sha512_finish_ret：处理相关业务逻辑；调用 memset、mbedtls_internal_sha512_process，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_sha512_finish_ret
// 地址：0x323f4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha512_finish_ret(uint *param_1,undefined1 *param_2)

{
  uint *__s;
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = (*param_1 & 0x7f) + 1;
  puVar4 = param_1 + 0x14;
  *(undefined1 *)((int)param_1 + (*param_1 & 0x7f) + 0x50) = 0x80;
  if (uVar3 < 0x71) {
    __n = 0x70 - uVar3;
    __s = (uint *)((int)puVar4 + uVar3);
  }
  else {
    memset((uint *)((int)puVar4 + uVar3),0,0x80 - uVar3);
    iVar1 = mbedtls_internal_sha512_process(param_1,puVar4);
    if (iVar1 != 0) {
      return;
    }
    __n = 0x70;
    __s = puVar4;
  }
  memset(__s,0,__n);
  uVar3 = param_1[2];
  uVar2 = param_1[3];
  uVar5 = *param_1;
  uVar6 = param_1[1];
  *(char *)(param_1 + 0x30) = (char)((uVar2 & 0x1fffffff) >> 0x15);
  *(byte *)((int)param_1 + 0xc3) = (byte)(uVar2 << 3) | (byte)(uVar3 >> 0x1d);
  *(char *)((int)param_1 + 0xc1) = (char)((uVar2 & 0x1fffffff) >> 0xd);
  param_1[0x31] =
       (uVar6 >> 0x1d | uVar3 << 3) << 0x18 | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
  *(char *)((int)param_1 + 0xc2) = (char)((uVar2 & 0x1fffffff) >> 5);
  *(char *)(param_1 + 0x32) = (char)((uVar6 & 0x1fffffff) >> 0x15);
  *(byte *)((int)param_1 + 0xcb) = (byte)(uVar6 << 3) | (byte)(uVar5 >> 0x1d);
  *(char *)((int)param_1 + 0xc9) = (char)((uVar6 & 0x1fffffff) >> 0xd);
  *(char *)((int)param_1 + 0xca) = (char)((uVar6 & 0x1fffffff) >> 5);
  param_1[0x33] =
       uVar5 << 0x1b | ((uVar5 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
       ((uVar5 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar5 & 0x1fffffff) >> 0x15;
  iVar1 = mbedtls_internal_sha512_process(param_1,puVar4);
  if (iVar1 == 0) {
    *param_2 = *(undefined1 *)((int)param_1 + 0x17);
    param_2[1] = (char)*(undefined2 *)((int)param_1 + 0x16);
    param_2[2] = (char)(param_1[5] >> 8);
    param_2[3] = (char)param_1[5];
    param_2[4] = (char)(param_1[4] >> 0x18);
    param_2[5] = (char)(param_1[4] >> 0x10);
    param_2[6] = (char)(param_1[4] >> 8);
    param_2[7] = (char)param_1[4];
    param_2[8] = *(undefined1 *)((int)param_1 + 0x1f);
    param_2[9] = (char)*(undefined2 *)((int)param_1 + 0x1e);
    param_2[10] = (char)(param_1[7] >> 8);
    param_2[0xb] = (char)param_1[7];
    param_2[0xc] = (char)(param_1[6] >> 0x18);
    param_2[0xd] = (char)(param_1[6] >> 0x10);
    param_2[0xe] = (char)(param_1[6] >> 8);
    param_2[0xf] = (char)param_1[6];
    param_2[0x10] = *(undefined1 *)((int)param_1 + 0x27);
    param_2[0x11] = (char)*(undefined2 *)((int)param_1 + 0x26);
    param_2[0x12] = (char)(param_1[9] >> 8);
    param_2[0x13] = (char)param_1[9];
    param_2[0x14] = (char)(param_1[8] >> 0x18);
    param_2[0x15] = (char)(param_1[8] >> 0x10);
    param_2[0x16] = (char)(param_1[8] >> 8);
    param_2[0x17] = (char)param_1[8];
    param_2[0x18] = *(undefined1 *)((int)param_1 + 0x2f);
    param_2[0x19] = (char)*(undefined2 *)((int)param_1 + 0x2e);
    param_2[0x1a] = (char)(param_1[0xb] >> 8);
    param_2[0x1b] = (char)param_1[0xb];
    param_2[0x1c] = (char)(param_1[10] >> 0x18);
    param_2[0x1d] = (char)(param_1[10] >> 0x10);
    param_2[0x1e] = (char)(param_1[10] >> 8);
    param_2[0x1f] = (char)param_1[10];
    param_2[0x20] = *(undefined1 *)((int)param_1 + 0x37);
    param_2[0x21] = (char)*(undefined2 *)((int)param_1 + 0x36);
    param_2[0x22] = (char)(param_1[0xd] >> 8);
    param_2[0x23] = (char)param_1[0xd];
    param_2[0x24] = (char)(param_1[0xc] >> 0x18);
    param_2[0x25] = (char)(param_1[0xc] >> 0x10);
    param_2[0x26] = (char)(param_1[0xc] >> 8);
    param_2[0x27] = (char)param_1[0xc];
    param_2[0x28] = *(undefined1 *)((int)param_1 + 0x3f);
    param_2[0x29] = (char)*(undefined2 *)((int)param_1 + 0x3e);
    param_2[0x2a] = (char)(param_1[0xf] >> 8);
    param_2[0x2b] = (char)param_1[0xf];
    param_2[0x2c] = (char)(param_1[0xe] >> 0x18);
    param_2[0x2d] = (char)(param_1[0xe] >> 0x10);
    param_2[0x2e] = (char)(param_1[0xe] >> 8);
    param_2[0x2f] = (char)param_1[0xe];
    if (param_1[0x34] == 0) {
      param_2[0x30] = *(undefined1 *)((int)param_1 + 0x47);
      param_2[0x31] = (char)*(undefined2 *)((int)param_1 + 0x46);
      param_2[0x32] = (char)(param_1[0x11] >> 8);
      param_2[0x33] = (char)param_1[0x11];
      param_2[0x34] = (char)(param_1[0x10] >> 0x18);
      param_2[0x35] = (char)(param_1[0x10] >> 0x10);
      param_2[0x36] = (char)(param_1[0x10] >> 8);
      param_2[0x37] = (char)param_1[0x10];
      param_2[0x38] = *(undefined1 *)((int)param_1 + 0x4f);
      param_2[0x39] = (char)*(undefined2 *)((int)param_1 + 0x4e);
      param_2[0x3a] = (char)(param_1[0x13] >> 8);
      param_2[0x3b] = (char)param_1[0x13];
      param_2[0x3c] = (char)(param_1[0x12] >> 0x18);
      param_2[0x3d] = (char)(param_1[0x12] >> 0x10);
      param_2[0x3e] = (char)(param_1[0x12] >> 8);
      param_2[0x3f] = (char)param_1[0x12];
    }
  }
  return;
}
