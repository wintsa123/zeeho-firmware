// 功能：实现 rtl8733b_init_default_value：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset，读写参数对象字段。
// 名称：rtl8733b_init_default_value
// 地址：0xacf8e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_init_default_value
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar1 + 0x37) = 0;
  *(undefined1 *)(iVar1 + 0xa2d0) = 0;
  *(undefined2 *)(iVar1 + 0x4b8) = 0;
  *(undefined1 *)(iVar1 + 0x4b6) = 0;
  *(undefined1 *)(iVar1 + 0x4bc) = 0;
  *(undefined4 *)(iVar1 + 0x4c0) = 0;
  _rtw_memset(iVar1 + 0x4c4,0xff,0x400,0xa2d0,param_4);
  _rtw_memset(iVar1 + 0x8c4,0xff,0x400);
  _rtw_memset(iVar1 + 0xcc4,0xff,0x400);
  *(undefined2 *)(iVar1 + 0x10ca) = 0;
  *(undefined1 *)(iVar1 + 0x10cc) = 0;
  _rtw_memset(iVar1 + 0x10cd,0xff,0xc00);
  _rtw_memset(iVar1 + 0x1ccd,0xff,0x400);
  _rtw_memset(iVar1 + 0x20cd,0xff,0x400);
  *(undefined2 *)(iVar1 + 0x24ce) = 0;
  _rtw_memset(iVar1 + 0x24d0,0xff,0xc00);
  _rtw_memset(iVar1 + 0x30d0,0xff,0x400);
  _rtw_memset(iVar1 + 0x34d0,0xff,0x400);
  return;
}
