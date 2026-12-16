// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]sdio indirect CMD53 read "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c30ee
// 地址：0xc30ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000c30ee(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined4 local_30;
  int local_2c;
  byte local_28 [2];
  undefined2 local_26;
  undefined1 local_24;
  undefined1 local_23;

  local_2c = 0x10250040;
  local_30 = 0x10250044;
  iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_2c);
  if ((iVar1 == 0) && (iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_30), iVar1 == 0)) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))(*(undefined4 *)(param_1 + 0xfc),local_2c)
    ;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
              (*(undefined4 *)(param_1 + 0xfc),local_2c,uVar2 | 0x30000);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
              (*(undefined4 *)(param_1 + 0xfc),local_2c,uVar2 & 0xffff0000 | param_2 | 0x1b0000);
    cVar4 = '2';
    do {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x10))
                (*(undefined4 *)(param_1 + 0xfc),local_2c + 2,8,local_28);
      cVar4 = cVar4 + -1;
    } while ((local_28[0] & 0x10) == 0 && cVar4 != '\0');
    if ((local_28[0] & 0x10) == 0 && cVar4 == '\0') {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]sdio indirect CMD53 read\n");
    }
    iVar1 = CONCAT13(local_23,CONCAT12(local_24,local_26));
    uVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0xc))(*(undefined4 *)(param_1 + 0xfc),local_2c)
    ;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x20))
              (*(undefined4 *)(param_1 + 0xfc),local_2c,uVar2 & 0x30000 | uVar3 & 0xfffcffff);
  }
  return iVar1;
}
