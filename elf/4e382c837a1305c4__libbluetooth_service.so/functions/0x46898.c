// 功能：实现 BTPhoneBookCbk：中止执行流程或报告断言失败；调用 spbt::BlueToothServerToApplicationEventHandler::BTPhoneBookCbk、__android_log_print、pstBtAddr、std::_Rb_tree_header::_Rb_tree_header、clear，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，根据条件分支处理，包含循环遍历。
// 名称：BTPhoneBookCbk
// 地址：0x46898
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::BTPhoneBookCbk(int, spbt::_BTAddr*,
   spbt::BTPhonebookEvent, void*) */

void __thiscall
spbt::BlueToothServerToApplicationEventHandler::BTPhoneBookCbk
          (BlueToothServerToApplicationEventHandler *this,undefined4 param_1,undefined4 *param_2,
          undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  _Rb_tree_header *p_Var4;
  _Rb_tree_header *p_Var5;
  undefined4 uVar6;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined2 local_54;
  _Rb_tree_header *local_50;
  sp<spbt::IBlueToothCallback> asStack_4c [4];
  int *local_48 [2];
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  a_Stack_40 [4];
  _Rb_tree_header a_Stack_3c [8];
  _Rb_tree_header *local_34;

  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar6 = 0xae;
    pcVar3 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    local_60 = 0;
    iVar1 = (**(code **)(*BlueToothOperationFactory::oper + 0xd0))
                      (BlueToothOperationFactory::oper,param_2,1,&local_60);
    if (iVar1 == 0) {
      if (local_60 == 0) {
        __android_log_print(6,"BlueToothImpl",
                            "%s [%s:%d] pstBtAddr(0x%x:0x%x:0x%x:0x%x:0x%x:0x%x) PBAP is disconnected.But the stack update PBAP event.So return.\n"
                            ,
                            "BluetoothCallBackEventHandler/BlueToothServerToApplicationEventHandler.cpp"
                            ,"BTPhoneBookCbk",0xb5,*(undefined1 *)param_2,
                            *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                            *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 1),
                            *(undefined1 *)((int)param_2 + 5));
      }
      else {
        if (param_2 == (undefined4 *)0x0) {
          local_54 = 0;
          local_58 = 0;
        }
        else {
          local_58 = *param_2;
          local_54 = *(undefined2 *)(param_2 + 1);
        }
        p_Var4 = *(_Rb_tree_header **)(this + 0x1c);
        std::_Rb_tree_header::_Rb_tree_header(a_Stack_3c);
        std::
        _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
        ::clear(a_Stack_40);
        for (p_Var5 = (_Rb_tree_header *)0x0; p_Var4 != p_Var5; p_Var5 = p_Var5 + 1) {
          getCallbackBp((uint)&local_5c);
          if (local_5c == 0) {
            __android_log_print(6,"BlueToothImpl","[%s:%d] BT Callback instance NULL\n",
                                "BTPhoneBookCbk",0xd2);
          }
          else {
            local_50 = p_Var5;
            android::sp<spbt::IBlueToothCallback>::sp(asStack_4c,(sp *)&local_5c);
            std::
            _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
            ::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>
                      ((pair_conflict *)local_48);
            android::sp<spbt::IBlueToothCallback>::~sp(asStack_4c);
          }
          android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&local_5c);
        }
        local_50 = local_34;
        while (local_50 != a_Stack_3c) {
          android::sp<spbt::IBlueToothCallback>::sp
                    ((sp<spbt::IBlueToothCallback> *)local_48,(sp *)(local_50 + 0x14));
          (**(code **)(*local_48[0] + 0x1c))(local_48[0],param_1,&local_58,param_4,param_5);
          android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)local_48);
          FUN_000463c4(&local_50);
        }
        std::
        _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
        ::~_Rb_tree(a_Stack_40);
      }
      piVar2 = *(int **)(this + 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(piVar2,param_1,param_2,param_4,param_5);
      }
      return;
    }
    uVar6 = 0xb1;
    pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
  }
  __android_log_print(6,"BlueToothImpl",pcVar3,
                      "BluetoothCallBackEventHandler/BlueToothServerToApplicationEventHandler.cpp",
                      "BTPhoneBookCbk",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}
