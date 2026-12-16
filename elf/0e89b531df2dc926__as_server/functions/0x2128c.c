// 功能：实现 caseD_3：处理相关业务逻辑；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，返回处理结果。
// 名称：caseD_3
// 地址：0x2128c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 switchD_0002124c::caseD_3(undefined4 param_1)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
               "SpeakerDelayPropertyKeyFound",0x6f,"Invalid channel:%d!!!!\n",param_1);
  return 0;
}
