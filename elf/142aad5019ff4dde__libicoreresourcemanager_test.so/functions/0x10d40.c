// 功能：实现 ICoreResourceClient_test_Construct：检查条件或比较数据并返回判断结果；调用 memset、direct_calloc、fusion_get_fusionee_path、direct_messages_info，使用字符串 "ICoreResourceClient/test: Adding ID %lu - \'%…"，并访问全局量 LAB_00010a60_1，根据条件分支处理。
// 名称：ICoreResourceClient_test_Construct
// 地址：0x10d40
// 组件：libicoreresourcemanager_test.so
// 反编译器：Ghidra 12.2

undefined4
ICoreResourceClient_test_Construct(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_224 [4];
  undefined4 local_220;
  undefined1 auStack_21c [512];

  local_220 = 0;
  memset(auStack_21c,0,0x1fc);
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)direct_calloc(1,0x10);
    *param_1 = puVar1;
  }
  fusion_get_fusionee_path(*(undefined4 *)(core_dfb + 0xc),param_3,&local_220,0x200,auStack_224);
  if (-1 < *direct_config << 0x1e) {
    direct_messages_info("ICoreResourceClient/test: Adding ID %lu - \'%s\'\n",param_3,&local_220);
  }
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *puVar1 = 1;
  param_1[3] = &LAB_00010a60_1;
  param_1[4] = &LAB_00010b60_1;
  param_1[5] = &LAB_00010aa4_1;
  param_1[6] = &LAB_00010a84_1;
  param_1[7] = &LAB_00010bcc_1;
  param_1[8] = &LAB_00010c34_1;
  param_1[9] = &LAB_00010c9c_1;
  return 0;
}
