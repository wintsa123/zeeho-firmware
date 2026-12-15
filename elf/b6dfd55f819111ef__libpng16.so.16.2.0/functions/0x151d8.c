// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_get_header_ver、FUN_00017224、png_warning，使用字符串 "Application built with libpng-"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000151d8
// 地址：0x151d8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000151d8(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_98 [128];

  if (param_2 == (char *)0x0) {
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x20000;
  }
  else {
    iVar6 = 0;
    do {
      cVar1 = param_2[iVar6];
      iVar2 = png_get_header_ver(0);
      if (*(char *)(iVar2 + iVar6) != cVar1) {
        *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x20000;
      }
      iVar2 = png_get_header_ver(0);
      pcVar5 = (char *)(iVar2 + iVar6);
      iVar6 = iVar6 + 1;
    } while (*pcVar5 != '\0');
  }
  if ((*(int *)(param_1 + 0x1c0) << 0xe < 0) &&
     ((((param_2 == (char *)0x0 ||
        (cVar1 = *param_2, pcVar5 = (char *)png_get_header_ver(0), *pcVar5 != cVar1)) ||
       ((*param_2 == '1' &&
        ((cVar1 = param_2[2], iVar6 = png_get_header_ver(0), *(char *)(iVar6 + 2) != cVar1 ||
         (cVar1 = param_2[3], iVar6 = png_get_header_ver(0), *(char *)(iVar6 + 3) != cVar1)))))) ||
      ((*param_2 == '0' && ((byte)param_2[2] < 0x39)))))) {
    uVar3 = FUN_00017224(auStack_98,0x80,0,"Application built with libpng-");
    uVar3 = FUN_00017224(auStack_98,0x80,uVar3,param_2);
    uVar3 = FUN_00017224(auStack_98,0x80,uVar3," but running with ");
    uVar4 = png_get_header_ver(0);
    FUN_00017224(auStack_98,0x80,uVar3,uVar4);
    png_warning(param_1,auStack_98);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
