// 功能：实现 SHA384_Final：处理相关业务逻辑；调用 memset、FUN_00145220，根据条件分支处理，返回处理结果。
// 名称：SHA384_Final
// 地址：0x146fc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SHA384_Final(uchar *md,SHA512_CTX *c)

{
  ulonglong uVar1;
  ulonglong uVar2;
  _union_320 *__s;
  int iVar3;
  size_t __n;
  uint uVar4;
  undefined4 uVar5;
  _union_320 *p_Var6;
  undefined4 uVar7;

  uVar4 = c->num + 1;
  p_Var6 = &c->u;
  p_Var6->p[c->num] = 0x80;
  if (uVar4 < 0x71) {
    __n = 0x70 - uVar4;
    __s = (_union_320 *)((int)p_Var6 + uVar4);
  }
  else {
    memset((void *)((int)p_Var6 + uVar4),0,0x80 - uVar4);
    FUN_00145220(c,p_Var6,1);
    __n = 0x70;
    __s = p_Var6;
  }
  memset(__s,0,__n);
  uVar1 = c->Nl;
  uVar5 = *(undefined4 *)((int)&c->Nl + 4);
  uVar2 = c->Nh;
  uVar7 = *(undefined4 *)((int)&c->Nh + 4);
  (c->u).p[0x79] = (uchar)((uint)uVar5 >> 0x10);
  (c->u).p[0x7e] = (uchar)(uVar1 >> 8);
  (c->u).p[0x76] = (uchar)(uVar2 >> 8);
  (c->u).p[0x7d] = (uchar)(uVar1 >> 0x10);
  (c->u).p[0x75] = (uchar)(uVar2 >> 0x10);
  (c->u).p[0x7f] = (uchar)uVar1;
  (c->u).p[0x7b] = (uchar)uVar5;
  (c->u).p[0x7a] = (uchar)((uint)uVar5 >> 8);
  (c->u).p[0x71] = (uchar)((uint)uVar7 >> 0x10);
  (c->u).p[0x78] = (uchar)((uint)uVar5 >> 0x18);
  (c->u).p[0x77] = (uchar)uVar2;
  (c->u).p[0x72] = (uchar)((uint)uVar7 >> 8);
  (c->u).p[0x7c] = (uchar)(uVar1 >> 0x18);
  (c->u).p[0x73] = (uchar)uVar7;
  (c->u).p[0x74] = (uchar)(uVar2 >> 0x18);
  (c->u).p[0x70] = (uchar)((uint)uVar7 >> 0x18);
  FUN_00145220(c,p_Var6,1);
  iVar3 = 0;
  if (md != (uchar *)0x0) {
    uVar4 = c->md_len;
    if (uVar4 == 0x30) {
      uVar1 = c->h[0];
      uVar5 = *(undefined4 *)((int)c->h + 4);
      md[7] = (uchar)uVar1;
      md[4] = (uchar)(uVar1 >> 0x18);
      *md = (uchar)((uint)uVar5 >> 0x18);
      md[3] = (uchar)uVar5;
      md[1] = (uchar)((uint)uVar5 >> 0x10);
      md[2] = (uchar)((uint)uVar5 >> 8);
      md[5] = (uchar)(uVar1 >> 0x10);
      md[6] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[1];
      uVar5 = *(undefined4 *)((int)c->h + 0xc);
      md[0xf] = (uchar)uVar1;
      md[0xc] = (uchar)(uVar1 >> 0x18);
      md[8] = (uchar)((uint)uVar5 >> 0x18);
      md[9] = (uchar)((uint)uVar5 >> 0x10);
      md[10] = (uchar)((uint)uVar5 >> 8);
      md[0xd] = (uchar)(uVar1 >> 0x10);
      md[0xb] = (uchar)uVar5;
      md[0xe] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[2];
      uVar5 = *(undefined4 *)((int)c->h + 0x14);
      md[0x17] = (uchar)uVar1;
      md[0x14] = (uchar)(uVar1 >> 0x18);
      md[0x10] = (uchar)((uint)uVar5 >> 0x18);
      md[0x11] = (uchar)((uint)uVar5 >> 0x10);
      md[0x12] = (uchar)((uint)uVar5 >> 8);
      md[0x15] = (uchar)(uVar1 >> 0x10);
      md[0x13] = (uchar)uVar5;
      md[0x16] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[3];
      uVar5 = *(undefined4 *)((int)c->h + 0x1c);
      md[0x1b] = (uchar)uVar5;
      md[0x18] = (uchar)((uint)uVar5 >> 0x18);
      md[0x19] = (uchar)((uint)uVar5 >> 0x10);
      md[0x1a] = (uchar)((uint)uVar5 >> 8);
      md[0x1c] = (uchar)(uVar1 >> 0x18);
      md[0x1d] = (uchar)(uVar1 >> 0x10);
      md[0x1e] = (uchar)(uVar1 >> 8);
      md[0x1f] = (uchar)uVar1;
      uVar1 = c->h[4];
      uVar5 = *(undefined4 *)((int)c->h + 0x24);
      md[0x27] = (uchar)uVar1;
      md[0x24] = (uchar)(uVar1 >> 0x18);
      md[0x20] = (uchar)((uint)uVar5 >> 0x18);
      md[0x21] = (uchar)((uint)uVar5 >> 0x10);
      md[0x25] = (uchar)(uVar1 >> 0x10);
      md[0x23] = (uchar)uVar5;
      md[0x22] = (uchar)((uint)uVar5 >> 8);
      md[0x26] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[5];
      uVar5 = *(undefined4 *)((int)c->h + 0x2c);
      md[0x2f] = (uchar)uVar1;
      md[0x2c] = (uchar)(uVar1 >> 0x18);
      md[0x28] = (uchar)((uint)uVar5 >> 0x18);
      md[0x2d] = (uchar)(uVar1 >> 0x10);
      iVar3 = 1;
      md[0x2b] = (uchar)uVar5;
      md[0x29] = (uchar)((uint)uVar5 >> 0x10);
      md[0x2a] = (uchar)((uint)uVar5 >> 8);
      md[0x2e] = (uchar)(uVar1 >> 8);
    }
    else if (uVar4 < 0x31) {
      if (uVar4 == 0x1c) {
        uVar1 = c->h[0];
        uVar5 = *(undefined4 *)((int)c->h + 4);
        md[7] = (uchar)uVar1;
        md[4] = (uchar)(uVar1 >> 0x18);
        md[1] = (uchar)((uint)uVar5 >> 0x10);
        md[3] = (uchar)uVar5;
        *md = (uchar)((uint)uVar5 >> 0x18);
        md[5] = (uchar)(uVar1 >> 0x10);
        md[2] = (uchar)((uint)uVar5 >> 8);
        md[6] = (uchar)(uVar1 >> 8);
        uVar1 = c->h[1];
        uVar5 = *(undefined4 *)((int)c->h + 0xc);
        md[0xf] = (uchar)uVar1;
        md[0xc] = (uchar)(uVar1 >> 0x18);
        md[9] = (uchar)((uint)uVar5 >> 0x10);
        md[8] = (uchar)((uint)uVar5 >> 0x18);
        md[0xd] = (uchar)(uVar1 >> 0x10);
        md[0xb] = (uchar)uVar5;
        md[10] = (uchar)((uint)uVar5 >> 8);
        md[0xe] = (uchar)(uVar1 >> 8);
        uVar1 = c->h[2];
        uVar5 = *(undefined4 *)((int)c->h + 0x14);
        md[0x17] = (uchar)uVar1;
        md[0x14] = (uchar)(uVar1 >> 0x18);
        md[0x11] = (uchar)((uint)uVar5 >> 0x10);
        md[0x10] = (uchar)((uint)uVar5 >> 0x18);
        md[0x16] = (uchar)(uVar1 >> 8);
        md[0x13] = (uchar)uVar5;
        md[0x12] = (uchar)((uint)uVar5 >> 8);
        md[0x15] = (uchar)(uVar1 >> 0x10);
        uVar5 = *(undefined4 *)((int)c->h + 0x1c);
        md[0x1b] = (uchar)uVar5;
        md[0x18] = (uchar)((uint)uVar5 >> 0x18);
        md[0x19] = (uchar)((uint)uVar5 >> 0x10);
        md[0x1a] = (uchar)((uint)uVar5 >> 8);
        return 1;
      }
      if (uVar4 != 0x20) {
        return 0;
      }
      uVar1 = c->h[0];
      uVar5 = *(undefined4 *)((int)c->h + 4);
      md[7] = (uchar)uVar1;
      md[4] = (uchar)(uVar1 >> 0x18);
      *md = (uchar)((uint)uVar5 >> 0x18);
      md[3] = (uchar)uVar5;
      md[1] = (uchar)((uint)uVar5 >> 0x10);
      md[2] = (uchar)((uint)uVar5 >> 8);
      md[5] = (uchar)(uVar1 >> 0x10);
      md[6] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[1];
      uVar5 = *(undefined4 *)((int)c->h + 0xc);
      md[0xf] = (uchar)uVar1;
      md[0xc] = (uchar)(uVar1 >> 0x18);
      md[8] = (uchar)((uint)uVar5 >> 0x18);
      md[9] = (uchar)((uint)uVar5 >> 0x10);
      md[10] = (uchar)((uint)uVar5 >> 8);
      md[0xd] = (uchar)(uVar1 >> 0x10);
      md[0xb] = (uchar)uVar5;
      md[0xe] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[2];
      uVar5 = *(undefined4 *)((int)c->h + 0x14);
      md[0x17] = (uchar)uVar1;
      md[0x14] = (uchar)(uVar1 >> 0x18);
      md[0x10] = (uchar)((uint)uVar5 >> 0x18);
      md[0x11] = (uchar)((uint)uVar5 >> 0x10);
      md[0x12] = (uchar)((uint)uVar5 >> 8);
      md[0x15] = (uchar)(uVar1 >> 0x10);
      md[0x13] = (uchar)uVar5;
      md[0x16] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[3];
      uVar5 = *(undefined4 *)((int)c->h + 0x1c);
      md[0x18] = (uchar)((uint)uVar5 >> 0x18);
      md[0x19] = (uchar)((uint)uVar5 >> 0x10);
      md[0x1b] = (uchar)uVar5;
      md[0x1a] = (uchar)((uint)uVar5 >> 8);
      md[0x1c] = (uchar)(uVar1 >> 0x18);
      md[0x1e] = (uchar)(uVar1 >> 8);
      iVar3 = 1;
      md[0x1f] = (uchar)uVar1;
      md[0x1d] = (uchar)(uVar1 >> 0x10);
    }
    else {
      if (uVar4 != 0x40) {
        return 0;
      }
      uVar1 = c->h[0];
      uVar5 = *(undefined4 *)((int)c->h + 4);
      md[7] = (uchar)uVar1;
      md[4] = (uchar)(uVar1 >> 0x18);
      *md = (uchar)((uint)uVar5 >> 0x18);
      md[3] = (uchar)uVar5;
      md[1] = (uchar)((uint)uVar5 >> 0x10);
      md[2] = (uchar)((uint)uVar5 >> 8);
      md[5] = (uchar)(uVar1 >> 0x10);
      md[6] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[1];
      uVar5 = *(undefined4 *)((int)c->h + 0xc);
      md[0xf] = (uchar)uVar1;
      md[0xc] = (uchar)(uVar1 >> 0x18);
      md[8] = (uchar)((uint)uVar5 >> 0x18);
      md[9] = (uchar)((uint)uVar5 >> 0x10);
      md[10] = (uchar)((uint)uVar5 >> 8);
      md[0xd] = (uchar)(uVar1 >> 0x10);
      md[0xb] = (uchar)uVar5;
      md[0xe] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[2];
      uVar5 = *(undefined4 *)((int)c->h + 0x14);
      md[0x17] = (uchar)uVar1;
      md[0x14] = (uchar)(uVar1 >> 0x18);
      md[0x10] = (uchar)((uint)uVar5 >> 0x18);
      md[0x11] = (uchar)((uint)uVar5 >> 0x10);
      md[0x12] = (uchar)((uint)uVar5 >> 8);
      md[0x15] = (uchar)(uVar1 >> 0x10);
      md[0x13] = (uchar)uVar5;
      md[0x16] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[3];
      uVar5 = *(undefined4 *)((int)c->h + 0x1c);
      md[0x1b] = (uchar)uVar5;
      md[0x18] = (uchar)((uint)uVar5 >> 0x18);
      md[0x19] = (uchar)((uint)uVar5 >> 0x10);
      md[0x1a] = (uchar)((uint)uVar5 >> 8);
      md[0x1c] = (uchar)(uVar1 >> 0x18);
      md[0x1d] = (uchar)(uVar1 >> 0x10);
      md[0x1e] = (uchar)(uVar1 >> 8);
      md[0x1f] = (uchar)uVar1;
      uVar1 = c->h[4];
      uVar5 = *(undefined4 *)((int)c->h + 0x24);
      md[0x27] = (uchar)uVar1;
      md[0x24] = (uchar)(uVar1 >> 0x18);
      md[0x20] = (uchar)((uint)uVar5 >> 0x18);
      md[0x23] = (uchar)uVar5;
      md[0x21] = (uchar)((uint)uVar5 >> 0x10);
      md[0x22] = (uchar)((uint)uVar5 >> 8);
      md[0x25] = (uchar)(uVar1 >> 0x10);
      md[0x26] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[5];
      uVar5 = *(undefined4 *)((int)c->h + 0x2c);
      md[0x2f] = (uchar)uVar1;
      md[0x2c] = (uchar)(uVar1 >> 0x18);
      md[0x28] = (uchar)((uint)uVar5 >> 0x18);
      md[0x29] = (uchar)((uint)uVar5 >> 0x10);
      md[0x2a] = (uchar)((uint)uVar5 >> 8);
      md[0x2d] = (uchar)(uVar1 >> 0x10);
      md[0x2b] = (uchar)uVar5;
      md[0x2e] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[6];
      uVar5 = *(undefined4 *)((int)c->h + 0x34);
      md[0x37] = (uchar)uVar1;
      md[0x34] = (uchar)(uVar1 >> 0x18);
      md[0x30] = (uchar)((uint)uVar5 >> 0x18);
      md[0x31] = (uchar)((uint)uVar5 >> 0x10);
      md[0x32] = (uchar)((uint)uVar5 >> 8);
      md[0x35] = (uchar)(uVar1 >> 0x10);
      md[0x33] = (uchar)uVar5;
      md[0x36] = (uchar)(uVar1 >> 8);
      uVar1 = c->h[7];
      uVar5 = *(undefined4 *)((int)c->h + 0x3c);
      md[0x38] = (uchar)((uint)uVar5 >> 0x18);
      md[0x39] = (uchar)((uint)uVar5 >> 0x10);
      md[0x3f] = (uchar)uVar1;
      md[0x3d] = (uchar)(uVar1 >> 0x10);
      iVar3 = 1;
      md[0x3b] = (uchar)uVar5;
      md[0x3a] = (uchar)((uint)uVar5 >> 8);
      md[0x3c] = (uchar)(uVar1 >> 0x18);
      md[0x3e] = (uchar)(uVar1 >> 8);
    }
  }
  return iVar3;
}
