// 功能：MCUCOMModule：发送 ride_info_record_req。
// 名称：send_ride_info_record_req
// 地址：0x42500
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::send_ride_info_record_req(unsigned char*, int) */

undefined4 __thiscall
MCUCOMModule::send_ride_info_record_req(MCUCOMModule *this,uchar *param_1,int param_2)

{
  undefined1 *puVar1;
  uchar *puVar2;
  uchar *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_38 [12];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_2c [16];

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_38,(allocator *)(param_2 + 1));
  puVar1 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,0);
  puVar3 = param_1 + -1;
  *puVar1 = (char)param_2;
  for (uVar6 = 1; (int)uVar6 <= param_2; uVar6 = uVar6 + 1) {
    puVar2 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,uVar6)
    ;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar3;
  }
  iVar4 = *(int *)(this + 0x101538);
  if (iVar4 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_2c,(vector *)avStack_38);
    CfcpControl::setBytesVehiclePropValue(iVar4,0x21709802,0,avStack_2c);
    uVar5 = 0;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_2c);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_38);
  return uVar5;
}
