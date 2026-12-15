// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003caec、FUN_00020dc4、FUN_0001ce28、FUN_0003ff0c、__errno_location，使用字符串 "FTP response timeout"，并访问全局量 LAB_00027f5c，根据条件分支处理。
// 名称：FUN_00027ec4
// 地址：0x27ec4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00027ec4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 uVar6;
  int local_3c;
  int local_34 [4];

  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(iVar3 + 0x108);
  local_34[1] = 0;
  piVar2 = local_34 + 1;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    piVar2 = param_3;
  }
  *param_2 = 0;
  if (*piVar2 == 0) {
    local_3c = 0;
    do {
      uVar6 = FUN_0003caec(param_1,iVar3 + 0x248,0);
      if ((int)((ulonglong)uVar6 >> 0x20) < (int)(uint)((int)uVar6 == 0)) {
        FUN_00020dc4(param_1,"FTP response timeout");
        return 0x1c;
      }
      if ((*(int *)(iVar3 + 0x248) == 0 || 1 < local_3c) &&
         (iVar1 = FUN_0001ce28(param_1), iVar1 == 0)) {
        iVar1 = FUN_0003ff0c(uVar4,0xffffffff);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          FUN_00020dc4(param_1,"FTP response aborted due to select/poll error: %d",*piVar2);
          return 0x38;
        }
        if (iVar1 != 0) goto LAB_00027f5c;
        iVar1 = FUN_0003e6d8(param_1);
        if (iVar1 != 0) {
          return 0x2a;
        }
      }
      else {
LAB_00027f5c:
        iVar1 = FUN_0003cddc(param_1,uVar4,iVar3 + 0x248,local_34 + 2,local_34);
        bVar5 = local_34[2] == 0x1a5;
        *(int *)(param_1 + 0xba8) = local_34[2];
        *piVar2 = local_34[2];
        if (bVar5) {
          FUN_00020e30(param_1,"We got a 421 - timeout");
          iVar1 = 0x1c;
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
          goto LAB_00027fde;
        }
        if (iVar1 != 0) goto LAB_00027fde;
        if ((local_34[0] == 0) && (*(int *)(iVar3 + 0x248) != 0)) {
          local_3c = local_3c + 1;
        }
        else {
          local_3c = 0;
        }
        *param_2 = *param_2 + local_34[0];
      }
    } while (*piVar2 == 0);
  }
  iVar1 = 0;
LAB_00027fde:
  *(undefined1 *)(iVar3 + 600) = 0;
  return iVar1;
}
