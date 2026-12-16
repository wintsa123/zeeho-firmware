// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、FUN_4202c0dc、dbus_free_string_array，操作全局量 LAB_42025f76，根据条件分支处理，包含循环遍历。
// 名称：FUN_42025ef4
// 地址：0x42025ef4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025ef4(int param_1,int param_2,int *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_34;

  if (param_2 < 2) {
    iVar7 = 0;
    local_34 = dbus_malloc0(4);
    if (local_34 == 0) {
      return 0;
    }
  }
  else {
    pcVar3 = (char *)(param_1 + -1);
    pcVar1 = pcVar3 + param_2;
    iVar7 = 0;
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '/') {
        iVar7 = iVar7 + 1;
      }
    } while (pcVar3 != pcVar1);
    local_34 = dbus_malloc0((iVar7 + 1) * 4);
    if (local_34 == 0) {
      return 0;
    }
    if (iVar7 != 0) {
      iVar6 = 0;
      iVar9 = local_34 + -4;
      iVar5 = 0;
      do {
        if (*(char *)(param_1 + iVar5) == '/') {
          iVar5 = iVar5 + 1;
        }
        iVar4 = iVar5;
        if (iVar5 < param_2) {
          pcVar3 = (char *)(iVar5 + -1 + param_1);
          do {
            pcVar3 = pcVar3 + 1;
            if (*pcVar3 == '/') {
              iVar8 = iVar4 - iVar5;
              iVar2 = iVar8 + 1;
              goto LAB_42025f76;
            }
            iVar4 = iVar4 + 1;
          } while (param_2 != iVar4);
          iVar8 = param_2 - iVar5;
          iVar2 = FUN_4202c0dc(param_1 + iVar5,iVar8 + 1);
          *(int *)(iVar9 + 4) = iVar2;
          iVar5 = param_2;
        }
        else {
          iVar2 = 1;
          iVar8 = 0;
LAB_42025f76:
          iVar2 = FUN_4202c0dc(param_1 + iVar5,iVar2);
          *(int *)(iVar9 + 4) = iVar2;
          iVar5 = iVar4;
        }
        if (iVar2 == 0) {
          dbus_free_string_array(local_34);
          return 0;
        }
        iVar9 = iVar9 + 4;
        iVar6 = iVar6 + 1;
        *(undefined1 *)(iVar2 + iVar8) = 0;
      } while (iVar7 != iVar6);
    }
  }
  *param_3 = local_34;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar7;
  }
  return 1;
}
