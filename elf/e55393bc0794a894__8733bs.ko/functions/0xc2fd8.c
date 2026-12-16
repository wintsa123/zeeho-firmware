// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cnv_to_sdio_bus_offset_87xx，使用字符串 "[ERR]sdio indirect CMD52 read "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c2fd8
// 地址：0xc2fd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint FUN_000c2fd8(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_18;
  int local_14;

  local_14 = 0x10250040;
  local_18 = 0x10250044;
  uVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_14);
  uVar4 = uVar1 & 0xff;
  if (uVar1 == 0) {
    uVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_18);
    uVar4 = uVar1 & 0xff;
    if (uVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_14,param_2 & 0xff);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_14 + 1,(param_2 & 0xffff) >> 8);
      uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                        (*(undefined4 *)(param_1 + 0xfc),local_14 + 2);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_14 + 2,3);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_14 + 2,0x1b);
      cVar3 = '2';
      do {
        uVar4 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                          (*(undefined4 *)(param_1 + 0xfc),local_14 + 2);
        cVar3 = cVar3 + -1;
      } while ((uVar4 & 0x10) == 0 && cVar3 != '\0');
      if ((uVar4 & 0x10) == 0 && cVar3 == '\0') {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]sdio indirect CMD52 read\n");
      }
      uVar4 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                        (*(undefined4 *)(param_1 + 0xfc),local_18);
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x108))
                        (*(undefined4 *)(param_1 + 0xfc),local_14 + 2);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))
                (*(undefined4 *)(param_1 + 0xfc),local_14 + 2,uVar2 & 0xfc | uVar1 & 3);
    }
  }
  return uVar4;
}
