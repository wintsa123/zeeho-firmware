// 功能：实现 SHA512_Update：设置、写入或发送数据；调用 CARRY4、FUN_001f6548、memcpy，操作全局量 LAB_001fa44e、LAB_001fa412，根据条件分支处理，包含循环遍历。
// 名称：SHA512_Update
// 地址：0x1fa39c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA512_Update(SHA512_CTX *c,void *data,size_t len)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  _union_320 *__dest;
  void *pvVar7;
  void *__src;

  if (len == 0) {
    return 1;
  }
  uVar4 = (uint)c->Nl;
  uVar6 = *(uint *)((int)&c->Nl + 4);
  uVar1 = len * 8;
  uVar3 = len >> 0x1d;
  if (CARRY4(uVar6,uVar3) || CARRY4(uVar6 + uVar3,(uint)CARRY4(uVar4,uVar1))) {
    uVar2 = (uint)c->Nh;
    iVar5 = *(int *)((int)&c->Nh + 4);
    *(uint *)&c->Nh = uVar2 + 1;
    *(uint *)((int)&c->Nh + 4) = iVar5 + (uint)(0xfffffffe < uVar2);
  }
  uVar2 = c->num;
  __dest = &c->u;
  *(uint *)&c->Nl = uVar4 + uVar1;
  *(uint *)((int)&c->Nl + 4) = uVar6 + uVar3 + CARRY4(uVar4,uVar1);
  if (uVar2 == 0) {
    if (len < 0x80) goto LAB_001fa44e;
LAB_001fa412:
    if (((uint)data & 7) == 0) {
      FUN_001f6548(c,data,len >> 7);
      uVar3 = len & 0x7f;
      data = (void *)((int)data + (len - uVar3));
    }
    else {
      pvVar7 = (void *)((len - 0x80 & 0xffffff80) + 0x80 + (int)data);
      __src = data;
      do {
        data = (void *)((int)__src + 0x80);
        memcpy(__dest,__src,0x80);
        FUN_001f6548(c,__dest,1);
        __src = data;
      } while (data != pvVar7);
      uVar3 = len & 0x7f;
    }
  }
  else {
    uVar1 = 0x80 - uVar2;
    if (len < uVar1) {
      memcpy((void *)(uVar2 + (int)__dest),data,len);
      c->num = len + c->num;
      return 1;
    }
    memcpy((void *)(uVar2 + (int)__dest),data,uVar1);
    uVar3 = len - uVar1;
    c->num = 0;
    FUN_001f6548(c,__dest,1);
    data = (void *)((int)data + uVar1);
    len = uVar3;
    if (0x7f < uVar3) goto LAB_001fa412;
  }
  len = uVar3;
  if (uVar3 == 0) {
    return 1;
  }
LAB_001fa44e:
  memcpy(__dest,data,len);
  c->num = len;
  return 1;
}
