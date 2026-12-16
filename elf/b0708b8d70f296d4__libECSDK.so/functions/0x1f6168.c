// 功能：实现 SHA256_Final：处理相关业务逻辑；调用 memset、FUN_001f52b0、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SHA256_Final
// 地址：0x1f6168
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA256_Final(uchar *md,SHA256_CTX *c)

{
  uint *__s;
  uint uVar1;
  uint uVar2;
  size_t __n;
  uint *ptr;

  ptr = c->data;
  uVar2 = c->num + 1;
  *(undefined1 *)((int)ptr + c->num) = 0x80;
  if (uVar2 < 0x39) {
    __n = 0x38 - uVar2;
    __s = (uint *)((int)ptr + uVar2);
  }
  else {
    memset((uint *)((int)ptr + uVar2),0,0x40 - uVar2);
    FUN_001f52b0(c,ptr,1);
    __n = 0x38;
    __s = ptr;
  }
  memset(__s,0,__n);
  uVar2 = c->Nh;
  uVar1 = c->Nl;
  c->data[0xe] = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
                 uVar2 << 0x18;
  c->data[0xf] = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                 uVar1 << 0x18;
  FUN_001f52b0(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar2 = c->md_len;
  if (uVar2 == 0x1c) {
    uVar2 = c->h[0];
    *(uint *)md = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
                  uVar2 << 0x18;
    uVar2 = c->h[1];
    *(uint *)(md + 4) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[2];
    *(uint *)(md + 8) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[3];
    *(uint *)(md + 0xc) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[4];
    *(uint *)(md + 0x10) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[5];
    *(uint *)(md + 0x14) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[6];
    *(uint *)(md + 0x18) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    return 1;
  }
  if (uVar2 == 0x20) {
    uVar2 = c->h[0];
    *(uint *)md = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
                  uVar2 << 0x18;
    uVar2 = c->h[1];
    *(uint *)(md + 4) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[2];
    *(uint *)(md + 8) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[3];
    *(uint *)(md + 0xc) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[4];
    *(uint *)(md + 0x10) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[5];
    *(uint *)(md + 0x14) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[6];
    *(uint *)(md + 0x18) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    uVar2 = c->h[7];
  }
  else {
    if (0x20 < uVar2) {
      return 0;
    }
    if (uVar2 >> 2 == 0) {
      return 1;
    }
    uVar2 = c->h[0];
    *(uint *)md = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
                  uVar2 << 0x18;
    if (c->md_len < 8) {
      return 1;
    }
    uVar2 = c->h[1];
    *(uint *)(md + 4) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    if (c->md_len < 0xc) {
      return 1;
    }
    uVar2 = c->h[2];
    *(uint *)(md + 8) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    if (c->md_len < 0x10) {
      return 1;
    }
    uVar2 = c->h[3];
    *(uint *)(md + 0xc) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    if (c->md_len < 0x14) {
      return 1;
    }
    uVar2 = c->h[4];
    *(uint *)(md + 0x10) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    if (c->md_len < 0x18) {
      return 1;
    }
    uVar2 = c->h[5];
    *(uint *)(md + 0x14) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    if (c->md_len < 0x1c) {
      return 1;
    }
    uVar2 = c->h[6];
    *(uint *)(md + 0x18) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    if (c->md_len < 0x20) {
      return 1;
    }
    uVar2 = c->h[7];
  }
  *(uint *)(md + 0x1c) =
       uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
  return 1;
}
