// 功能：MediaLibDBImpl：添加 Playlist。
// 名称：addPlaylist
// 地址：0x19234
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::addPlaylist(spiap2::SPiAP2MediaPlaylist*, unsigned long long*,
   unsigned int) */

int __thiscall
media_library::MediaLibDBImpl::addPlaylist
          (MediaLibDBImpl *this,SPiAP2MediaPlaylist *param_1,ulonglong *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  iVar1 = db_attr_get_file_size((char *)(this + 4));
  *(int *)(this + 0x10c) = iVar1;
  if ((iVar1 < *(int *)(this + 0x108)) && (*(int *)(this + 0x124) < *(int *)(this + 0x114))) {
    if (*(uint *)(this + 0x11c) < param_3) {
      __android_log_print(5,"mediaLibraryDB",
                          "%s:%d IdCount[%d] too large, the max playlist Id Count is %d",
                          "addPlaylist",0x355,param_3,*(uint *)(this + 0x11c));
    }
    uVar2 = *(undefined4 *)(this + 0x128);
    uVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    uVar4 = (**(code **)(*(int *)param_1 + 8))(param_1);
    iVar1 = db_playlist_add_or_update
                      (uVar2,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20),(int)uVar4,param_1,param_2,param_3,
                       *(undefined4 *)(this + 0x118),*(undefined4 *)(this + 0x11c),
                       playlistValueToStringCallback);
    if (-1 < iVar1) {
      *(int *)(this + 0x124) = *(int *)(this + 0x124) + 1;
      return iVar1;
    }
  }
  else {
    __android_log_print(6,"mediaLibraryDB",
                        "%s:%d path:%s, maxFileSize[%d] bytes, MaxPlaylistNum[%d] ,                    but now mFileCurSize[%d] bytes, mCurPlaylistCount[%d] "
                        ,"addPlaylist",0x350,this + 4,*(int *)(this + 0x108),*(int *)(this + 0x114),
                        iVar1,*(int *)(this + 0x124));
  }
  return -1;
}
