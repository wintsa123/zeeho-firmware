// 功能：实现 BTPhone_sm_do_sm：处理相关业务逻辑；调用 BT_GL_MutexLock、BT_GL_MutexUnlock，操作全局量 DAT_0006582c、PTR_LAB_0003e020_1_00065830，根据条件分支处理，读写参数对象字段。
// 名称：BTPhone_sm_do_sm
// 地址：0x3e784
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_sm_do_sm(btphone_sm_msg_t*) */

void BTPhone_sm_do_sm(btphone_sm_msg_t *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 4);
  BT_GL_MutexLock(*(undefined4 *)(iVar2 + 0x1c));
  iVar3 = *(int *)(iVar2 + 8);
  iVar1 = (**(code **)(&DAT_0006582c + iVar3 * 0xc))(param_1);
  if (iVar3 != iVar1) {
    if ((code *)(&PTR_LAB_0003e020_1_00065830)[iVar3 * 3] != (code *)0x0) {
      (*(code *)(&PTR_LAB_0003e020_1_00065830)[iVar3 * 3])(param_1);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar1;
    if (*(code **)(&DAT_00065828 + iVar1 * 0xc) != (code *)0x0) {
      (**(code **)(&DAT_00065828 + iVar1 * 0xc))(param_1);
    }
  }
  BT_GL_MutexUnlock(*(undefined4 *)(iVar2 + 0x1c));
  return;
}
