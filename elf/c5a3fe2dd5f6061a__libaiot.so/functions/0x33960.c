// 功能：实现 core_sha256：处理相关业务逻辑；调用 core_sha256_init、core_sha256_starts、core_sha256_update、core_sha256_finish、core_sha256_free。
// 名称：core_sha256
// 地址：0x33960
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_84 [112];

  core_sha256_init(auStack_84);
  core_sha256_starts(auStack_84);
  core_sha256_update(auStack_84,param_1,param_2);
  core_sha256_finish(auStack_84,param_3);
  core_sha256_free(auStack_84);
  return;
}
