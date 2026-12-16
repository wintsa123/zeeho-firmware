// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00023d74、FUN_00028e48、FUN_00029000、snprintf，使用字符串 "%s"，并访问全局量 DAT_00038888，按多分支选择处理路径。
// 名称：FUN_000148bc
// 地址：0x148bc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000148bc(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_40 [32];

  cVar1 = *param_2;
  if (cVar1 != '\0') {
    do {
      pcVar4 = param_2 + 1;
      if (cVar1 == '%') {
        iVar2 = ((byte)param_2[1] + 0xfffffd0) * 0x10;
        iVar5 = param_3 + iVar2;
        uVar3 = *(undefined4 *)(param_3 + iVar2);
        switch(uVar3) {
        case 0:
          FUN_00023d74(param_1,"%s",*(undefined4 *)(iVar5 + 8));
          break;
        case 1:
          uVar3 = FUN_00028e48();
          uVar3 = FUN_00029000(uVar3,*(undefined4 *)(iVar5 + 8));
          FUN_00023d74(param_1,&DAT_00038888,uVar3);
          break;
        case 2:
          FUN_00023d74(param_1,&DAT_00038898,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc)
                      );
          break;
        case 3:
          FUN_00023d74(param_1,&DAT_00038890,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc)
                      );
          break;
        case 4:
          snprintf(acStack_40,0x20,"%Lg",uVar3,*(undefined8 *)(iVar5 + 8));
          FUN_00023d74(param_1,"%s",acStack_40);
          break;
        case 5:
          FUN_00023d74(param_1,&DAT_000388a4,*(undefined4 *)(iVar5 + 8));
        }
      }
      else {
        FUN_00023d74(param_1,&DAT_00038884);
        pcVar4 = param_2;
      }
      cVar1 = pcVar4[1];
      param_2 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return;
}
