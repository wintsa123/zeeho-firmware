// 功能：实现 final：处理相关业务逻辑；调用 MD5::final、encode、update，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：final
// 地址：0x194818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::final() */

void __thiscall MD5::final(MD5 *this)

{
  uint uVar1;
  uchar auStack_40 [8];
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_2c = *(undefined4 *)(this + 4);
  uStack_28 = *(undefined4 *)(this + 8);
  uStack_24 = *(undefined4 *)(this + 0xc);
  local_30 = *(undefined4 *)this;
  local_38 = *(uint *)(this + 0x10);
  uStack_34 = *(undefined4 *)(this + 0x14);
  encode(this,(uint *)(this + 0x10),auStack_40,8);
  uVar1 = (*(uint *)(this + 0x10) & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    uVar1 = 0x38 - uVar1;
  }
  else {
    uVar1 = 0x78 - uVar1;
  }
  update(this,PADDING,uVar1);
  update(this,auStack_40,8);
  encode(this,(uint *)this,(uchar *)(this + 0x58),0x10);
  *(undefined4 *)this = local_30;
  *(undefined4 *)(this + 4) = uStack_2c;
  *(undefined4 *)(this + 8) = uStack_28;
  *(undefined4 *)(this + 0xc) = uStack_24;
  *(uint *)(this + 0x10) = local_38;
  *(undefined4 *)(this + 0x14) = uStack_34;
  return;
}
