// 功能：ConfigWord：判断是否为 UnableFestival。
// 名称：isUnableFestival
// 地址：0x10fc98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::isUnableFestival() */

bool ConfigWord::isUnableFestival(void)

{
  bool bVar1;
  int iVar2;
  char local_88 [128];

  IpcModule::getInstance();
  IpcModule::get_ipc_setItem6();
  bVar1 = true;
  if (local_88[4] != '\x01') {
    if (local_88[4] == '\x02') {
      bVar1 = false;
    }
    else {
      local_88[0] = '\0';
      local_88[1] = '\0';
      local_88[2] = '\0';
      local_88[3] = '\0';
      memset(local_88 + 4,0,0x7c);
      property_get("persist.sys.festivalfuns",local_88,"yes");
      iVar2 = strcmp(local_88,"no");
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}
