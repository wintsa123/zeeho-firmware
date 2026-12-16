// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read_efuse_88xx、eeprom_parser_88xx，使用字符串 "[ERR]local map "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c1104
// 地址：0xc1104
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c1104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  if (*(char *)(param_1 + 0x214) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0xbc);
    pcVar3 = *(code **)(*(int *)(param_1 + 300) + 0x4c);
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x120),uVar4,param_3,pcVar3,param_4);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]local map\n");
      return 4;
    }
    iVar2 = read_efuse_88xx(param_1,0,uVar4,iVar1);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read efuse\n");
      (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
      return iVar2;
    }
    if (*(int *)(param_1 + 0x124) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))(*(undefined4 *)(param_1 + 0x120),uVar4);
      *(int *)(param_1 + 0x124) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]malloc adapter map\n");
        (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
        return 4;
      }
    }
    (**(code **)(*(int *)(param_1 + 300) + 100))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
    (**(code **)(*(int *)(param_1 + 300) + 0x50))
              (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124),iVar1,uVar4);
    *(undefined1 *)(param_1 + 0x214) = 1;
    (**(code **)(*(int *)(param_1 + 300) + 0x68))(*(undefined4 *)(param_1 + 0x120),param_1 + 0x3c);
    (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar1,uVar4);
  }
  iVar2 = eeprom_parser_88xx(param_1,*(undefined4 *)(param_1 + 0x124),param_2);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = 0x48;
  }
  return iVar1;
}
