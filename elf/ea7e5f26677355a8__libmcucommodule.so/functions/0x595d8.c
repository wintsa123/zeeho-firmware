// 功能：MCU 通信 FBL_Service_PossitiveResp 中可见提交字节型车辆属性。
// 名称：FBL_Service_PossitiveResp
// 地址：0x595d8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::FBL_Service_PossitiveResp(Service_PossitiveResp) */

int MCUCOMModule::FBL_Service_PossitiveResp
              (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  QDebug *pQVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  QDebug aQStack_54 [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_50 [12];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c._0_1_ = (undefined1)param_2;
  uVar1 = (undefined1)local_c;
  uVar8 = param_2 & 0xff;
  local_c._1_1_ = (byte)(param_2 >> 8);
  bVar2 = local_c._1_1_;
  uVar9 = (uint)local_c._1_1_;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_50,(allocator *)(uVar8 + 1));
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_50,0);
  *puVar3 = uVar1;
  pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_50,1);
  *pbVar4 = bVar2;
  for (uVar6 = 2; (int)uVar6 <= (int)uVar8; uVar6 = uVar6 + 1) {
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_50,uVar6);
    *puVar3 = *(undefined1 *)((int)&local_c + uVar6);
  }
  iVar7 = *(int *)(param_1 + 0x101538);
  if (iVar7 == 0) {
    iVar7 = -1;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_44,(vector *)avStack_50
              );
    CfcpControl::setBytesVehiclePropValue
              (iVar7,0x21709803,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_44);
    iVar7 = 0;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_44);
  }
  local_44 = 1;
  uStack_40 = 0x1931;
  local_3c = "mcucommodule.cpp";
  local_38 = "int MCUCOMModule::FBL_Service_PossitiveResp(Service_PossitiveResp)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar5 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"resp.data_len");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,uVar8);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"resp.resp_cmd_id");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,uVar9);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"ret");
  QDebug::operator<<(pQVar5,iVar7);
  QDebug::~QDebug(aQStack_54);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_50);
  return iVar7;
}
