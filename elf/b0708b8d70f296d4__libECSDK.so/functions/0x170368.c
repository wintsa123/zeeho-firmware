// 功能：实现 ecQueue_put：设置、写入或发送数据；调用 ecQueue_lock、malloc、ecQueue_unlock，操作全局量 LAB_0017039e，根据条件分支处理，读写参数对象字段。
// 名称：ecQueue_put
// 地址：0x170368
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecQueue_put(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  ecQueue_lock();
  if (param_1 != (int *)0x0) {
    iVar3 = param_1[2];
    if (iVar3 == param_1[3]) {
      uVar4 = 1;
      goto LAB_0017039e;
    }
    puVar1 = malloc(8);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = *param_1;
      *puVar1 = param_2;
      puVar1[1] = 0;
      if (iVar2 == 0) {
        *param_1 = (int)puVar1;
        param_1[1] = (int)puVar1;
      }
      else {
        *(undefined4 **)(param_1[1] + 4) = puVar1;
        param_1[1] = (int)puVar1;
      }
      uVar4 = 0;
      param_1[2] = iVar3 + 1;
      goto LAB_0017039e;
    }
  }
  uVar4 = 0xffffffff;
LAB_0017039e:
  ecQueue_unlock(param_1);
  return uVar4;
}
