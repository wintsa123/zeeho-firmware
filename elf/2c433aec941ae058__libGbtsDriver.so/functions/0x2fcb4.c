// 功能：实现 MD5Final：处理相关业务逻辑；调用 MD5Encode、MD5Update，根据条件分支处理，读写参数对象字段。
// 名称：MD5Final
// 地址：0x2fcb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void MD5Final(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [8];

  uVar1 = (*param_1 & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38 - uVar1;
  }
  else {
    iVar2 = 0x78 - uVar1;
  }
  MD5Encode(auStack_20,param_1);
  MD5Update(param_1,PADDING,iVar2);
  MD5Update(param_1,auStack_20,8);
  MD5Encode(param_2,param_1 + 2,0x10);
  return;
}
