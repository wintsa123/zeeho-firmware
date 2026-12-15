// 功能：实现 BTPhone_create：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、FUN_0003ea98、BT_GL_MutexLock、BT_GL_Malloc、BTCall_resetCall，使用字符串 "%s "，并访问全局量 DAT_0006ba64，根据条件分支处理。
// 名称：BTPhone_create
// 地址：0x3ebfc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_create(BTAddr_*) */

undefined4 BTPhone_create(BTAddr_ *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;

  __android_log_print(3,0,"%s\n","BTPhone_create");
  if (param_1 == (BTAddr_ *)0x0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0003ea98(param_1);
    if (iVar1 < 0) {
      if (DAT_0006ba64 != (int *)0x0) {
        piVar4 = DAT_0006ba64;
        for (iVar1 = 0; DAT_0006ba60 != iVar1; iVar1 = iVar1 + 1) {
          if (*piVar4 == 0) {
            BT_GL_MutexLock(piVar4[6]);
            puVar3 = (undefined4 *)BT_GL_Malloc(6);
            *piVar4 = (int)puVar3;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *(undefined4 *)param_1;
              *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 4);
            }
            BTCall_resetCall(piVar4[1],0);
            BTCall_resetCall(piVar4[1] + 0x98,1);
            BT_GL_MutexUnlock(piVar4[6]);
            BTPhone_sm_init(param_1);
            goto LAB_0003ec2a;
          }
          piVar4 = piVar4 + 8;
        }
      }
      __android_log_print(6,0,"no free BTPhone space, ignore create\n");
      uVar2 = 1;
    }
    else {
      __android_log_print(5,0,"BTPhone exists\n");
LAB_0003ec2a:
      uVar2 = 0;
    }
  }
  return uVar2;
}
