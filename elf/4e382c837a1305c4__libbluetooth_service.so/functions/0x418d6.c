// 功能：实现 btRfcommMgr_bondCallBack：处理相关业务逻辑；调用 spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack、push_back、vector、findUUidBondCallBACK、_Vector_base，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：btRfcommMgr_bondCallBack
// 地址：0x418d6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack(unsigned char*, int, int) */

void __thiscall
spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack
          (RfcommFilterEventHandler *this,uchar *param_1,int param_2,int param_3)

{
  int iVar1;
  pair_conflict apStack_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_30 [12];
  int local_24;

  local_3c = 0;
  uStack_38 = 0;
  local_34 = 0;
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back((uchar *)&local_3c);
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_30,(vector *)&local_3c);
  iVar1 = findUUidBondCallBACK(this,avStack_30,param_3);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_30);
  if (iVar1 == 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_30,(vector *)&local_3c)
    ;
    local_24 = param_3;
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
    ::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>>
              (apStack_44);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_30);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  return;
}
