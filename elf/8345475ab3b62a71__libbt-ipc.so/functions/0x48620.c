// 功能：初始化 AVRCP 控制器：按 profile 开关清零状态、读取封面路径/浏览配置，注册 browsing 与 coverart 子模块。
// 名称：avrcp_ct_init
// 地址：0x48620
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_ct_init(void)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 in_r3;

  iVar1 = app_is_profile_enabled(0x80);
  if (iVar1 == 0) {
    return;
  }
  memset(&DAT_00126598,0,0x694);
  browsing_init();
  if (-1 < (int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x14)) {
    return;
  }
  memset(&DAT_00126c48,0,0x120);
  pcVar2 = (char *)get_global_config(0x12);
  if (*pcVar2 == '\0') {
    pcVar2 = (char *)get_global_config(1);
    strcpy(&DAT_00126c68,pcVar2);
    sVar3 = strlen(&DAT_00126c68);
    builtin_strncpy(&DAT_00126c68 + sVar3,"cove",4);
    (&DAT_00126c6c + sVar3)[0] = 'r';
    (&DAT_00126c6c + sVar3)[1] = '/';
    (&DAT_00126c6e)[sVar3] = '\0';
  }
  else {
    pcVar2 = (char *)get_global_config(0x12);
    strcpy(&DAT_00126c68,pcVar2);
  }
  bw_debug(0,"cover art set path:[%s]",&DAT_00126c68,in_r3);
  return;
}
