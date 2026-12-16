// 功能：实现 plist_to_xml：处理相关业务逻辑；调用 FUN_00013398、FUN_00011e2c、FUN_00011eb0、FUN_00013db8、FUN_00011e60，使用字符串 "<?xml version="1.0" encoding="UTF-8"?> <!DOCT…"，读写参数对象字段。
// 名称：plist_to_xml
// 地址：0x1463c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_to_xml(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *local_24;
  undefined8 local_20;

  local_20 = 0;
  FUN_00013398(param_1,&local_20,0);
  local_20 = CONCAT44(local_20._4_4_ + (uint)(0xffffff51 < (uint)local_20),(uint)local_20 + 0xae);
  local_24 = (undefined4 *)FUN_00011e2c();
  FUN_00011eb0(local_24,
               "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<!DOCTYPE plist PUBLIC \"-//Apple//DTD PLIST 1.0//EN\" \"http://www.apple.com/DTDs/PropertyList-1.0.dtd\">\n<plist version=\"1.0\">\n"
               ,0xa4);
  FUN_00013db8(param_1,&local_24,0);
  FUN_00011eb0(local_24,"</plist>\n",10);
  iVar1 = local_24[1];
  *param_2 = *local_24;
  *param_3 = iVar1 + -1;
  *local_24 = 0;
  FUN_00011e60();
  return;
}
