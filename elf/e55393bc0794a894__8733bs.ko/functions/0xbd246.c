// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 reset_ofld_feature_87xx、FUN_000bd178，使用字符串 "[ERR]malloc adapter map!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bd246
// 地址：0xbd246
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000bd246(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x100) == 0) {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x108) + 0x4c);
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0xfc),uVar5,param_3,pcVar3,param_4);
    *(int *)(param_1 + 0x100) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc adapter map!!\n");
      reset_ofld_feature_87xx(param_1,1);
      return 4;
    }
  }
  uVar4 = 0;
  if (*(char *)(param_1 + 0x1f0) == '\0') {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar5);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
      uVar4 = 4;
    }
    else {
      iVar2 = FUN_000bd178(param_1,0,uVar5,iVar1);
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 100))
                  (*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100),iVar1,uVar5);
        *(undefined1 *)(param_1 + 0x1f0) = 1;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x68))
                  (*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5)
        ;
        uVar4 = 0;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar5)
        ;
        uVar4 = 0xe;
      }
    }
  }
  return uVar4;
}
