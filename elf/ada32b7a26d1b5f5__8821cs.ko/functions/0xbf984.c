// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "[ERR]read "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bf984
// 地址：0xbf984
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000bf984(int param_1,uint param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_29 [5];

  iVar5 = *(int *)(param_1 + 0x128);
  local_29[0] = 0;
  iVar1 = (**(code **)(iVar5 + 0x1b0))(param_1,0x6f,local_29);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(iVar5 + 0xd8))(param_1,0x30);
    if (param_2 < param_2 + param_3) {
      param_2 = param_2 << 8;
      puVar7 = param_4;
      do {
        (**(code **)(iVar5 + 0xdc))(param_1,0x30,uVar2 & 0x7ffc0000 | param_2 & 0x3ff00);
        (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),1);
        iVar3 = (**(code **)(iVar5 + 0xd8))(param_1,0x30);
        iVar4 = 999999;
        while (-1 < iVar3) {
          (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),1);
          iVar3 = (**(code **)(iVar5 + 0xd8))(param_1,0x30);
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read\n");
            return 0xe;
          }
        }
        puVar6 = puVar7 + 1;
        *puVar7 = (char)iVar3;
        param_2 = param_2 + 0x100;
        puVar7 = puVar6;
        uVar2 = uVar2 & 0xfffc0000;
      } while (puVar6 != param_4 + param_3);
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dis ldo25\n");
  }
  return iVar1;
}
