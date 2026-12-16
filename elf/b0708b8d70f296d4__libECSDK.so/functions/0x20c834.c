// 功能：实现 ENGINE_set_default_ciphers：设置、写入或发送数据；调用 engine_table_register，操作全局量 DAT_00372d58、LAB_0020c7b8_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_ciphers
// 地址：0x20c834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_default_ciphers(ENGINE *e)

{
  int iVar1;
  undefined4 local_14 [2];

  if ((*(code **)(e + 0x24) == (code *)0x0) ||
     (iVar1 = (**(code **)(e + 0x24))(e,0,local_14), iVar1 < 1)) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00372d58,&LAB_0020c7b8_1,e,local_14[0],iVar1,1);
  return iVar1;
}
