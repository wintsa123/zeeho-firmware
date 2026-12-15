// 功能：实现 SHA512_Final：处理相关业务逻辑；调用 memset、FUN_001f6548，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SHA512_Final
// 地址：0x1f9e78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA512_Final(uchar *md,SHA512_CTX *c)

{
  _union_320 *__s;
  uint uVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  _union_320 *p_Var4;
  uint uVar5;

  p_Var4 = &c->u;
  uVar1 = c->num + 1;
  p_Var4->p[c->num] = 0x80;
  if (uVar1 < 0x71) {
    __n = 0x70 - uVar1;
    __s = (_union_320 *)((int)p_Var4 + uVar1);
  }
  else {
    memset((_union_320 *)((int)p_Var4 + uVar1),0,0x80 - uVar1);
    FUN_001f6548(c,p_Var4,1);
    __n = 0x70;
    __s = p_Var4;
  }
  memset(__s,0,__n);
  uVar5 = (uint)c->Nh;
  uVar3 = (uint)c->Nl;
  uVar1 = *(uint *)((int)&c->Nh + 4);
  uVar2 = *(uint *)((int)&c->Nl + 4);
  *(uint *)((int)(c->u).d + 0x7c) =
       uVar3 >> 0x18 | (uVar3 >> 0x10 & 0xff) << 8 | (uVar3 >> 8 & 0xff) << 0x10 | uVar3 << 0x18;
  *(uint *)((int)(c->u).d + 0x74) =
       uVar5 >> 0x18 | (uVar5 >> 0x10 & 0xff) << 8 | (uVar5 >> 8 & 0xff) << 0x10 | uVar5 << 0x18;
  *(uint *)((c->u).d + 0xe) =
       uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
  *(uint *)((c->u).d + 0xf) =
       uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
  FUN_001f6548(c,p_Var4,1);
  if (md == (uchar *)0x0) {
    return 0;
  }
  if (c->md_len == 0x30) {
    uVar2 = (uint)c->h[0];
    uVar1 = *(uint *)((int)c->h + 4);
    *(uint *)(md + 4) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)md = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                  uVar1 << 0x18;
    uVar2 = (uint)c->h[1];
    uVar1 = *(uint *)((int)c->h + 0xc);
    *(uint *)(md + 0xc) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 8) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[2];
    uVar1 = *(uint *)((int)c->h + 0x14);
    *(uint *)(md + 0x14) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x10) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[3];
    uVar1 = *(uint *)((int)c->h + 0x1c);
    *(uint *)(md + 0x1c) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x18) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[4];
    uVar1 = *(uint *)((int)c->h + 0x24);
    *(uint *)(md + 0x24) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x20) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar1 = (uint)c->h[5];
    uVar2 = *(uint *)((int)c->h + 0x2c);
    *(uint *)(md + 0x2c) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    *(uint *)(md + 0x28) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
  }
  else {
    if (c->md_len != 0x40) {
      return 0;
    }
    uVar2 = (uint)c->h[0];
    uVar1 = *(uint *)((int)c->h + 4);
    *(uint *)(md + 4) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)md = uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 |
                  uVar1 << 0x18;
    uVar2 = (uint)c->h[1];
    uVar1 = *(uint *)((int)c->h + 0xc);
    *(uint *)(md + 0xc) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 8) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[2];
    uVar1 = *(uint *)((int)c->h + 0x14);
    *(uint *)(md + 0x14) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x10) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[3];
    uVar1 = *(uint *)((int)c->h + 0x1c);
    *(uint *)(md + 0x1c) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x18) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[4];
    uVar1 = *(uint *)((int)c->h + 0x24);
    *(uint *)(md + 0x24) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x20) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[5];
    uVar1 = *(uint *)((int)c->h + 0x2c);
    *(uint *)(md + 0x2c) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x28) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar2 = (uint)c->h[6];
    uVar1 = *(uint *)((int)c->h + 0x34);
    *(uint *)(md + 0x34) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
    *(uint *)(md + 0x30) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    uVar1 = (uint)c->h[7];
    uVar2 = *(uint *)((int)c->h + 0x3c);
    *(uint *)(md + 0x3c) =
         uVar1 >> 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
    *(uint *)(md + 0x38) =
         uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18;
  }
  return 1;
}
