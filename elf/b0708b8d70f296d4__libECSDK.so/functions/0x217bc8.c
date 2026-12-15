// 功能：实现 UI_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "ui_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：UI_ctrl
// 地址：0x217bc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_ctrl(UI *ui,int cmd,long i,void *p,f *f)

{
  uint uVar1;
  uint uVar2;

  if (ui == (UI *)0x0) {
    ERR_put_error(0x28,0x6f,0x43,"ui_lib.c",0x216);
  }
  else {
    if (cmd == 1) {
      uVar1 = *(uint *)(ui + 0x14);
      uVar2 = (uVar1 & 0x1ff) >> 8;
      if (i == 0) {
        *(uint *)(ui + 0x14) = uVar1 & 0xfffffeff;
        return uVar2;
      }
      *(uint *)(ui + 0x14) = uVar1 | 0x100;
      return uVar2;
    }
    if (cmd == 2) {
      return *(uint *)(ui + 0x14) & 1;
    }
    ERR_put_error(0x28,0x6f,0x6a,"ui_lib.c",0x228);
  }
  return -1;
}
