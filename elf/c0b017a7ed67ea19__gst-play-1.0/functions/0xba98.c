// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_uri_has_protocol、g_strdup、g_filename_from_uri，使用字符串 "pushfile"，并访问全局量 DAT_0000fda0，根据条件分支处理。
// 名称：FUN_0000ba98
// 地址：0xba98
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ba98(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = gst_uri_has_protocol(param_2,&DAT_0000fda0);
  if (iVar1 == 0) {
    iVar1 = gst_uri_has_protocol(param_2,"pushfile");
    if (iVar1 == 0) {
      local_c = g_strdup(param_2);
    }
    else {
      local_c = g_filename_from_uri(param_2 + 4,0,0,param_2 + 4,param_2,param_1);
    }
  }
  else {
    local_c = g_filename_from_uri(param_2,0,0,iVar1,param_2,param_1);
  }
  return local_c;
}
