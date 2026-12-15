// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_module_get_service、strcmp，使用字符串 "postscript-cmaps"，并访问全局量 LAB_0002c554，根据条件分支处理。
// 名称：FUN_0002c520
// 地址：0x2c520
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0002c520(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *__s2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x290);
  iVar1 = ft_module_get_service(*(undefined4 *)(param_1 + 0x60),"postscript-cmaps");
  if ((iVar1 != 0) && (uVar4 = *(uint *)(iVar7 + 0xc), uVar4 != 0)) {
    uVar6 = 0;
    do {
      uVar3 = (uint)*(ushort *)(*(int *)(iVar7 + 0x488) + uVar6 * 2);
      uVar5 = uVar3 - 0x187;
      if (uVar3 < 0x187) {
        __s2 = (char *)(**(code **)(iVar1 + 0x14))();
LAB_0002c554:
        if ((__s2 != (char *)0x0) && (iVar2 = strcmp(param_2,__s2), iVar2 == 0)) {
          return uVar6;
        }
        uVar4 = *(uint *)(iVar7 + 0xc);
      }
      else if (uVar5 < *(uint *)(iVar7 + 0x520)) {
        __s2 = *(char **)(*(int *)(iVar7 + 0x524) + uVar5 * 4);
        goto LAB_0002c554;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  return 0;
}
