// 功能：实现 atapiCheckSrDeviceNodeExist：检查条件或比较数据并返回判断结果；调用 sprintf、access、getODDdrv_fd、__android_log_print、closeODDdrv_fd，使用字符串 "/dev/sr%d"，根据条件分支处理，包含循环遍历。
// 名称：atapiCheckSrDeviceNodeExist
// 地址：0x10e94
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

undefined4 atapiCheckSrDeviceNodeExist(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = 0;
  do {
    local_40 = uVar3;
    uStack_3c = uVar4;
    uStack_38 = uVar5;
    uStack_34 = uVar6;
    local_30 = uVar3;
    uStack_2c = uVar4;
    local_28 = uVar3;
    uStack_24 = uVar4;
    sprintf((char *)&local_40,"/dev/sr%d",iVar2);
    iVar1 = access((char *)&local_40,2);
    if (iVar1 == 0) {
      *param_1 = 1;
      iVar2 = getODDdrv_fd();
      if (iVar2 < 0) {
        __android_log_print(6,"DiscATAPI","open ODD drv fail.\n");
        return 0;
      }
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 10);
  *param_1 = 0;
  closeODDdrv_fd();
  return 0;
}
