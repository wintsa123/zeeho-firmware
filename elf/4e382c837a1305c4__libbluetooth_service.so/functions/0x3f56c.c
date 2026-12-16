// 功能：实现 BTPhone_getHoldCall：查询、读取或获取所需数据；调用 __android_log_print、FUN_0003eb14、BT_GL_MutexLock、BTCall_dump、BTCall_clone，使用字符串 "%s "，根据条件分支处理，返回处理结果。
// 名称：BTPhone_getHoldCall
// 地址：0x3f56c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_getHoldCall(BTAddr_*, BTCall_*) */

int BTPhone_getHoldCall(BTAddr_ *param_1,BTCall_ *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  BTCall_ *pBVar4;

  __android_log_print(3,0,"%s\n","BTPhone_getHoldCall");
  iVar1 = FUN_0003eb14(param_1);
  if (iVar1 == 0) {
    __android_log_print(6,0,"pCtrl NULL\n");
    iVar1 = 1;
  }
  else {
    BT_GL_MutexLock(*(undefined4 *)(iVar1 + 0x18));
    pBVar4 = *(BTCall_ **)(iVar1 + 4);
    iVar2 = *(int *)pBVar4;
    if (iVar2 == 1) {
      BTCall_dump(pBVar4);
      BTCall_clone(param_2,pBVar4);
    }
    uVar3 = (uint)(iVar2 == 1);
    if (*(int *)(*(int *)(iVar1 + 4) + 0x98) == 1) {
      pBVar4 = (BTCall_ *)(*(int *)(iVar1 + 4) + 0x98);
      BTCall_dump(pBVar4);
      BTCall_clone(param_2,pBVar4);
      uVar3 = 1;
    }
    BT_GL_MutexUnlock(*(undefined4 *)(iVar1 + 0x18));
    iVar1 = 1 - uVar3;
  }
  return iVar1;
}
