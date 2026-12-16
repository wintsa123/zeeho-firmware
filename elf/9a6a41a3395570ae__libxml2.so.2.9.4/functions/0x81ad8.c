// 功能：实现 xmlUTF8Charcmp：处理相关业务逻辑；调用 strncmp，操作全局量 LAB_00081b04，根据条件分支处理，包含循环遍历。
// 名称：xmlUTF8Charcmp
// 地址：0x81ad8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlUTF8Charcmp(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  uint uVar4;

  if (param_1 == (byte *)0x0) {
    return -(uint)(param_2 != (byte *)0x0);
  }
  bVar1 = *param_1;
  if ((int)((uint)bVar1 << 0x18) < 0) {
    if ((bVar1 & 0x40) != 0) {
      __n = 2;
      uVar4 = 0x20;
      do {
        uVar2 = bVar1 & uVar4;
        uVar4 = uVar4 >> 1;
        if (uVar2 == 0) goto LAB_00081b04;
        __n = __n + 1;
      } while (__n != 8);
    }
  }
  else {
    __n = 1;
LAB_00081b04:
    if (param_1 != param_2) {
      if (param_2 == (byte *)0x0) {
        return 1;
      }
      iVar3 = strncmp((char *)param_1,(char *)param_2,__n);
      return iVar3;
    }
  }
  return 0;
}
