// 功能：MCU 通信 FBL_Service_NegtiveResp 中可见提交字节型车辆属性。
// 名称：FBL_Service_NegtiveResp
// 地址：0x5947c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::FBL_Service_NegtiveResp(Service_NegtiveResp) */

int __thiscall MCUCOMModule::FBL_Service_NegtiveResp(MCUCOMModule *this,uint param_2)

{
  undefined1 *puVar1;
  MCUCOMModule *pMVar2;
  QDebug *pQVar3;
  MCUCOMModule MVar4;
  uint uVar5;
  int iVar6;
  QDebug aQStack_44 [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [12];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  uVar5 = (param_2 & 0xffffff) >> 0x10;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_40,(allocator *)0x3);
  puVar1 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_40,0);
  *puVar1 = (char)param_2;
  puVar1 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_40,1);
  *puVar1 = (char)((param_2 & 0xffff) >> 8);
  puVar1 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_40,2);
  *puVar1 = (char)((param_2 & 0xffffff) >> 0x10);
  if (uVar5 == 0x36) {
    pMVar2 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_40,3);
    MVar4 = this[0x1490];
  }
  else {
    pMVar2 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_40,3);
    MVar4 = (MCUCOMModule)0x22;
  }
  *pMVar2 = MVar4;
  iVar6 = *(int *)(this + 0x101538);
  if (iVar6 == 0) {
    iVar6 = -1;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)avStack_40
              );
    CfcpControl::setBytesVehiclePropValue
              (iVar6,0x21709803,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    iVar6 = 0;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
  }
  local_34 = 1;
  uStack_30 = 0x191c;
  local_2c = "mcucommodule.cpp";
  local_28 = "int MCUCOMModule::FBL_Service_NegtiveResp(Service_NegtiveResp)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"resp.data_len");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_2 & 0xff);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"resp.resp_cmd_id");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(param_2 & 0xffff) >> 8);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"resp.req_cmd_id =");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar5);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ret");
  QDebug::operator<<(pQVar3,iVar6);
  QDebug::~QDebug(aQStack_44);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_40);
  return iVar6;
}
