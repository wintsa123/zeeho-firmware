// 功能：实现 xmlSchemaValueGetAsString：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。
// 名称：xmlSchemaValueGetAsString
// 地址：0x8a93e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlSchemaValueGetAsString(uint *param_1)

{
  uint uVar1;

  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1;
    if (uVar1 < 0x1e) {
      if (uVar1 < 0x10) {
        if (uVar1 - 1 < 2) {
switchD_0008a962_caseD_10:
          return param_1[2];
        }
      }
      else {
        switch(uVar1) {
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x14:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x1a:
        case 0x1d:
          goto switchD_0008a962_caseD_10;
        }
      }
    }
    else if (uVar1 == 0x2e) goto switchD_0008a962_caseD_10;
  }
  return 0;
}
