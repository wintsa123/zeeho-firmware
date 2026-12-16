// 功能：实现 RegisterCallback：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::RegisterCallback、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、operator_new，使用字符串 "RegisterCallback"，并访问全局量 LAB_00036eb8，根据条件分支处理。
// 名称：RegisterCallback
// 地址：0x36db8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::RegisterCallback(SPCallbackBase*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::RegisterCallback(SPBlueToothImpl *this,SPCallbackBase *param_1)

{
  int iVar1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  undefined4 uVar10;
  int local_58;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"RegisterCallback",0xc6,0,20000000);
  if (param_1 == (SPCallbackBase *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n"
                        ,"SPBlueTooth.cpp","RegisterCallback",0xc9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  p_Var8 = (_Rb_tree_node_base *)(mCbkObjIdMultiMap + 4);
  p_Var3 = *(_Rb_tree_node_base **)(mCbkObjIdMultiMap + 0xc);
  do {
    if (p_Var3 == p_Var8) {
      uVar7 = *(undefined4 *)(param_1 + 4);
      uVar10 = 0xd9;
      __android_log_print(3,"SPBlueTooth","[%s:%d] new callback obj registered. type=%d\n",
                          "RegisterCallback",0xd9,uVar7);
      iVar1 = mCbkObjIdMultiMap;
      iVar9 = *(int *)(this + 0xc);
      p_Var4 = operator_new(0x18);
      p_Var6 = (_Rb_tree_node_base *)(iVar1 + 4);
      p_Var8 = *(_Rb_tree_node_base **)(iVar1 + 8);
      *(int *)(p_Var4 + 0x10) = iVar9;
      *(SPCallbackBase **)(p_Var4 + 0x14) = param_1;
      p_Var3 = p_Var6;
      while (p_Var8 != (_Rb_tree_node_base *)0x0) {
        if (iVar9 < *(int *)(p_Var8 + 0x10)) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 8);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        }
        p_Var3 = p_Var8;
        p_Var8 = p_Var5;
      }
      if (p_Var6 == p_Var3) {
        bVar2 = true;
      }
      else if (iVar9 < *(int *)(p_Var3 + 0x10)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      std::_Rb_tree_insert_and_rebalance(bVar2,p_Var4,p_Var3,p_Var6);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      if ((*(int *)(param_1 + 4) == 0) &&
         ((**(code **)(*(int *)this + 0x50))(this,&local_58), local_58 == 0)) {
        __android_log_print(3,"SPBlueTooth",
                            "Because bt is on.So we callback bt_on event to application.\n",0,uVar10
                            ,uVar7);
        (**(code **)(*(int *)param_1 + 8))(param_1,0,0x101);
      }
      uVar7 = 1;
LAB_00036eb8:
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar7;
    }
    if (*(SPCallbackBase **)(p_Var3 + 0x14) == param_1) {
      uVar7 = 0;
      goto LAB_00036eb8;
    }
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
  } while( true );
}
