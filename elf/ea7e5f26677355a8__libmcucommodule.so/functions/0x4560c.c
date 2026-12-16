// 功能：MCUCOMModule：检查 AndGetSaveVendorDataString。
// 名称：checkAndGetSaveVendorDataString
// 地址：0x4560c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::checkAndGetSaveVendorDataString(std::__cxx11::string, int, int, int) */

string * MCUCOMModule::checkAndGetSaveVendorDataString
                   (string *param_1,MCUCOMModule *param_2,undefined4 *param_3,allocator *param_4,
                   undefined4 param_5,size_t param_6)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  QDebug *pQVar4;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *p_Var5;
  uchar *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  QDebug *pQVar10;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *p_Var11;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *p_Var12;
  QDebug *__s;
  undefined4 local_88;
  char *local_84;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *local_80;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *local_7c;
  QDebug *local_78;
  allocator *local_74;
  QDebug aQStack_70 [4];
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *local_6c;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *local_68;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *local_38;
  char *local_34;
  char *local_30;

  local_74 = param_4;
  FUN_00042bf4(param_1,"");
  if ((int)local_74 < (int)param_6) {
    pQVar4 = (QDebug *)*param_3;
    p_Var11 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_3[1];
    local_6c = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x0;
    local_68 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x0;
    local_64 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x0;
    if ((int)p_Var11 < 0) {
      std::__throw_length_error("cannot create std::vector larger than max_size()");
      p_Var5 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_6c;
      do {
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base(p_Var5);
        std::__cxx11::string::_M_dispose();
        __cxa_end_cleanup();
        QDebug::~QDebug(pQVar4);
        p_Var5 = p_Var11;
      } while( true );
    }
    p_Var5 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x0;
    if (p_Var11 != (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x0) {
      p_Var5 = operator_new((uint)p_Var11);
    }
    p_Var12 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(pQVar4 + -1);
    local_68 = p_Var11 + (int)p_Var5;
    for (p_Var11 = p_Var5; local_68 != p_Var11; p_Var11 = p_Var11 + 1) {
      p_Var12 = p_Var12 + 1;
      *p_Var11 = *p_Var12;
    }
    local_6c = p_Var5;
    local_64 = local_68;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_6c,
                                 (uint)(local_68 + (-4 - (int)p_Var5)));
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_6c,
                                 (uint)(local_68 + (-3 - (int)local_6c)));
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_6c,
                                 (uint)(local_68 + (-2 - (int)local_6c)));
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_6c,
                                 (uint)(local_68 + (-1 - (int)local_6c)));
    iVar7 = combinByteToInt(param_2,uVar1,uVar2,uVar3,*puVar6);
    iVar8 = Crc_CalculateCRC32((uchar *)local_6c,param_6 - 4,0xffffffff,'\x01');
    if (iVar7 != iVar8) {
      local_40 = 1;
      uStack_3c = 0x878;
      local_38 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x6c75a;
      local_34 =
      "std::string MCUCOMModule::checkAndGetSaveVendorDataString(std::string, int, int, int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x878);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"mcuCrcData:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar7);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"socCrcData:");
      QDebug::operator<<(pQVar4,iVar8);
      QDebug::~QDebug((QDebug *)&local_54);
    }
    piVar9 = (int *)spplfctrl::SPPlatformControl::GetInstance();
    local_7c = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_60;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_7c,local_74);
    if (iVar7 == iVar8) {
      iVar7 = -(param_6 + 7 & 0xfffffff8);
      local_78 = aQStack_70 + iVar7 + -0x18;
      aQStack_70[iVar7 + -0x18] = (QDebug)0xff;
      iVar7 = 0;
      while (iVar7 < (int)(param_6 - 1)) {
        iVar8 = iVar7 + 1;
        if (iVar7 < (int)local_74) {
          local_80 = local_6c;
          *(_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(local_78 + iVar8) =
               local_6c[iVar7];
          *(_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(local_60 + iVar7) =
               local_6c[iVar7];
        }
        else {
          local_78[iVar8] = (QDebug)0x0;
        }
        iVar7 = iVar8;
      }
      std::__cxx11::string::
      string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                ((string *)&local_40,local_60,local_5c,&local_54);
      std::__cxx11::string::_M_assign(param_1);
      iVar7 = (**(code **)(*piVar9 + 0x84))(piVar9,local_78,param_5,param_6);
      local_54 = 1;
      uStack_50 = 0x898;
      local_4c = "mcucommodule.cpp";
      local_48 =
      "std::string MCUCOMModule::checkAndGetSaveVendorDataString(std::string, int, int, int)";
      local_44 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x898);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"save_uuid_res:");
      QDebug::operator<<(pQVar4,iVar7);
      QDebug::~QDebug(aQStack_70);
      std::__cxx11::string::_M_dispose();
    }
    else {
      __s = aQStack_70 + (-0x18 - (param_6 + 7 & 0xfffffff8));
      memset(__s,0,param_6);
      iVar7 = (**(code **)(*piVar9 + 0x78))(piVar9,param_5,param_6,__s);
      local_40 = 1;
      uStack_3c = 0x881;
      local_38 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x6c75a;
      local_34 =
      "std::string MCUCOMModule::checkAndGetSaveVendorDataString(std::string, int, int, int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x881);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"dataGetResult:");
      QDebug::operator<<(pQVar4,iVar7);
      QDebug::~QDebug((QDebug *)&local_54);
      if (iVar7 == 0) {
        local_80 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x6c75a;
        local_84 =
        "std::string MCUCOMModule::checkAndGetSaveVendorDataString(std::string, int, int, int)";
        local_88 = "default";
        pQVar4 = (QDebug *)0x0;
        while ((int)pQVar4 < (int)local_74) {
          local_78 = pQVar4 + 1;
          pQVar4[local_60] = __s[(int)(pQVar4 + 1)];
          local_40 = 1;
          uStack_3c = 0x885;
          local_38 = local_80;
          local_34 = local_84;
          local_30 = local_88;
          QMessageLogger::debug();
          pQVar10 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT]");
          pQVar10 = (QDebug *)QDebug::operator<<(pQVar10,"[mcucommodule]");
          pQVar10 = (QDebug *)QDebug::operator<<(pQVar10,0x885);
          pQVar10 = (QDebug *)QDebug::operator<<(pQVar10,"getuuid:");
          QDebug::operator<<(pQVar10,(uint)(byte)pQVar4[local_60]);
          QDebug::~QDebug((QDebug *)&local_54);
          pQVar4 = local_78;
        }
        std::__cxx11::string::
        string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                  ((string *)&local_40,local_60,local_5c,(QDebug *)&local_54);
        std::__cxx11::string::_M_assign(param_1);
        std::__cxx11::string::_M_dispose();
      }
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base(local_7c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_6c);
  }
  else {
    local_40 = 1;
    uStack_3c = 0x86f;
    local_38 = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)0x6c75a;
    local_34 =
    "std::string MCUCOMModule::checkAndGetSaveVendorDataString(std::string, int, int, int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x86f);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x86f);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"len input error,please check");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(int)local_74);
    QDebug::operator<<(pQVar4,param_6);
    QDebug::~QDebug((QDebug *)&local_54);
  }
  return param_1;
}
