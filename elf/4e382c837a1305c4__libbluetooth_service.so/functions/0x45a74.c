// 功能：实现 pendEventBTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BlueToothCallbackQueue::pendEventBTServiceCbk、memmove、operator_new__、memcpy、operator_delete__，使用字符串 "BluetoothCallbackQueue"，根据条件分支处理，读写参数对象字段。
// 名称：pendEventBTServiceCbk
// 地址：0x45a74
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallbackQueue::pendEventBTServiceCbk() */

void spbt::BlueToothCallbackQueue::pendEventBTServiceCbk(void)

{
  int in_r0;
  void *__dest;
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *__src;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 uStack_1a;

  puVar3 = *(undefined4 **)(in_r0 + 0xc);
  puVar2 = *(undefined4 **)(in_r0 + 0x10);
  if (puVar3 != puVar2) {
    local_20 = *puVar3;
    __src = (undefined4 *)((int)puVar3 + 6);
    _local_1c = CONCAT22((short)((uint)in_r3 >> 0x10),*(undefined2 *)(puVar3 + 1));
    if (puVar2 != __src) {
      puVar3 = memmove(puVar3,__src,(int)puVar2 - (int)__src);
    }
    iVar4 = (int)puVar3 + (*(int *)(in_r0 + 0x10) - (int)__src);
    if (*(int *)(in_r0 + 0x10) != iVar4) {
      *(int *)(in_r0 + 0x10) = iVar4;
    }
    puVar3 = *(undefined4 **)(in_r0 + 0x18);
    puVar2 = puVar3 + 1;
    uVar6 = *puVar3;
    if (puVar2 != *(undefined4 **)(in_r0 + 0x1c)) {
      puVar3 = memmove(puVar3,puVar2,(int)*(undefined4 **)(in_r0 + 0x1c) - (int)puVar2);
    }
    p_Var5 = *(_Rb_tree_node_base **)(in_r0 + 0x30);
    iVar4 = (*(int *)(in_r0 + 0x1c) - (int)puVar2) + (int)puVar3;
    if (*(int *)(in_r0 + 0x1c) != iVar4) {
      *(int *)(in_r0 + 0x1c) = iVar4;
    }
    __dest = (void *)0x0;
    if (*(int *)(p_Var5 + 0x14) != 0) {
      __dest = operator_new__(*(uint *)(p_Var5 + 0x10));
      memcpy(__dest,*(void **)(p_Var5 + 0x14),*(size_t *)(p_Var5 + 0x10));
      if (*(void **)(p_Var5 + 0x14) != (void *)0x0) {
        operator_delete__(*(void **)(p_Var5 + 0x14));
      }
    }
    pvVar1 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var5,(_Rb_tree_node_base *)(in_r0 + 0x28));
    operator_delete(pvVar1);
    *(int *)(in_r0 + 0x38) = *(int *)(in_r0 + 0x38) + -1;
    if (BlueToothOperationFactory::oper == (int *)0x0) {
      __android_log_print(6,"BluetoothCallbackQueue",
                          "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                          "BluetoothCallBackEventHandler/BluetoothCallbackQueue.cpp",
                          "pendEventBTServiceCbk",0x82);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    (**(code **)(*BlueToothOperationFactory::oper + 0x328))
              (BlueToothOperationFactory::oper,0,&local_20,uVar6,__dest);
    if (__dest != (void *)0x0) {
      operator_delete__(__dest);
    }
  }
  return;
}
