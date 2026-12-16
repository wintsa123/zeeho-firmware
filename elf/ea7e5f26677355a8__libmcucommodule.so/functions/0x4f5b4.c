// 功能：MCUCOMModule：发送 CustomWallpaperUsedStatusResp。
// 名称：sendCustomWallpaperUsedStatusResp
// 地址：0x4f5b4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::sendCustomWallpaperUsedStatusResp(int) */

void __thiscall MCUCOMModule::sendCustomWallpaperUsedStatusResp(MCUCOMModule *this,int param_1)

{
  undefined1 *local_30 [3];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_24 [16];

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_30,(allocator *)0x6);
  *local_30[0] = 3;
  local_30[0][1] = 0;
  local_30[0][2] = (char)param_1;
  local_30[0][3] = 0;
  local_30[0][4] = 0;
  local_30[0][5] = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_24,(vector *)local_30);
  mcucom_set_common_send(this,avStack_24);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_24);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_30);
  return;
}
