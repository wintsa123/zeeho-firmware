// 功能：MCU 通信 mcucom_tx_car_body_six_axis 中可见提交字节型车辆属性。
// 名称：mcucom_tx_car_body_six_axis
// 地址：0x42504
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_car_body_six_axis(Qmi8658_Info) */

undefined4 MCUCOMModule::mcucom_tx_car_body_six_axis(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_38 [12];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_2c [12];

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_38,(allocator *)0x8);
  if (*(int *)(param_1 + 0x101538) == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,0);
    *puVar2 = (char)(param_2 >> 8);
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,1);
    uVar1 = param_2 >> 0x10;
    *puVar2 = (char)param_2;
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,2);
    *pbVar3 = (byte)(((uVar1 & 3) >> 1) << 6) | (byte)((uVar1 & 1) << 7) |
              (byte)(((uVar1 & 7) >> 2) << 5);
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,3);
    *puVar2 = (char)((uint)param_3 >> 8);
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,4);
    *puVar2 = (char)param_3;
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,5);
    *puVar2 = 0;
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,6);
    *puVar2 = 0;
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_38,7);
    *puVar2 = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x101538);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_2c,(vector *)avStack_38);
    CfcpControl::setBytesVehiclePropValue(uVar4,0x21709700,0,avStack_2c);
    uVar4 = 1;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_2c);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_38);
  return uVar4;
}
