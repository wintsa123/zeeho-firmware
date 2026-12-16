// 功能：ClientSourceSetting：读取 TrackStreamType。
// 名称：getTrackStreamType
// 地址：0x26094
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getTrackStreamType(char const*, char const*, std::__cxx11::string&) */

int __thiscall
ClientSourceSetting::getTrackStreamType
          (ClientSourceSetting *this,char *param_1,char *param_2,string *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uchar *puVar5;
  uchar *local_28;
  uchar *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (uchar *)0x0;
  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    if (param_1 == (char *)0x0) {
      puVar4 = &DAT_000316b4;
    }
    else {
      puVar4 = &DAT_000316b8;
    }
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getTrackStreamType",0xcf,
               "%s is NULL\n",puVar4);
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x44,local_24,0x24);
    puVar5 = local_28;
    if (iVar2 == 0) {
      local_28[0] = '#';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      strncpy((char *)(local_28 + 4),param_1,0x1f);
      strncpy((char *)(puVar5 + 0x24),param_2,0x1f);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_24[0][0] = '\0';
      local_24[0][1] = '\0';
      local_24[0][2] = '\0';
      local_24[0][3] = '\0';
      *(undefined4 *)(local_24[0] + 4) = uVar1;
      *(undefined4 *)(local_24[0] + 8) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_24[0] + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_24[0][0x10] = '\0';
      local_24[0][0x11] = '\0';
      local_24[0][0x12] = '\0';
      local_24[0][0x13] = '\0';
      *(undefined4 *)(local_24[0] + 0x14) = uVar1;
      *(undefined4 *)(local_24[0] + 0x18) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_24[0] + 0x1c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_24[0][0x1c] = '\0';
      local_24[0][0x1d] = '\0';
      local_24[0][0x1e] = '\0';
      local_24[0][0x1f] = '\0';
      *(undefined4 *)(local_24[0] + 0x20) = uVar1;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x44,local_24[0],0x24,true);
      if (iVar2 == 0) {
        puVar5 = local_24[0] + 4;
        strlen((char *)puVar5);
        std::__cxx11::string::_M_replace((uint)param_3,0,*(char **)(param_3 + 4),(uint)puVar5);
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getTrackStreamType",
                   0xe3,"rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
