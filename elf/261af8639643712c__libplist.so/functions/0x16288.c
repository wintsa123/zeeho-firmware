// 功能：实现 plist_to_xml：处理相关业务逻辑；调用 byte_array_new、byte_array_append、FUN_00015918、byte_array_free，使用字符串 "<?xml version="1.0" encoding="UTF-8"?> <!DOCT…"，读写参数对象字段。
// 名称：plist_to_xml
// 地址：0x16288
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_to_xml(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *local_14;

  local_14 = param_2;
  local_14 = (undefined4 *)byte_array_new();
  byte_array_append(local_14,
                    "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<!DOCTYPE plist PUBLIC \"-//Apple//DTD PLIST 1.0//EN\" \"http://www.apple.com/DTDs/PropertyList-1.0.dtd\">\n<plist version=\"1.0\">\n"
                    ,0xa4);
  FUN_00015918(param_1,&local_14,0);
  byte_array_append(local_14,"</plist>\n",10);
  *param_2 = *local_14;
  *param_3 = local_14[1] + -1;
  *local_14 = 0;
  byte_array_free();
  return;
}
