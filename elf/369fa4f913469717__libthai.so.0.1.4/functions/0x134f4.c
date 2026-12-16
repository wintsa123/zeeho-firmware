// 功能：实现 th_uni2macthai：处理相关业务逻辑；调用 th_uni2tis，操作全局量 DAT_00026510，根据条件分支处理，包含循环遍历。
// 名称：th_uni2macthai
// 地址：0x134f4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

uint th_uni2macthai(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = th_uni2tis();
  if (uVar1 == 0xff) {
    uVar2 = 0x80;
    do {
      if (param_1 == (&DAT_00026510)[uVar2]) {
        return uVar2;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 != 0);
  }
  return uVar1;
}
