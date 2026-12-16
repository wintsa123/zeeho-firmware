// 功能：实现 xmlSchemaFreeValue：清理、释放相关资源或注销对象；按多分支选择处理路径，包含循环遍历。
// 名称：xmlSchemaFreeValue
// 地址：0xa2d2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaFreeValue(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  do {
    switch(*param_1) {
    case 0x15:
    case 0x1c:
      if (param_1[3] != 0) {
        (*xmlFree)();
      }
    case 1:
    case 2:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
    case 0x2b:
    case 0x2c:
    case 0x2e:
      if (param_1[2] != 0) {
        (*xmlFree)();
      }
    }
    puVar1 = (undefined4 *)param_1[1];
    (*xmlFree)(param_1);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    param_1 = puVar1;
  } while( true );
}
