// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、__xmlGenericError、__xmlGenericErrorContext、__xmlRaiseError，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_0008b07a，根据条件分支处理。
// 名称：FUN_0008aec8
// 地址：0x8aec8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008b04e) */

void FUN_0008aec8(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_38;
  int local_30;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 2) {
    if (*param_1 != 1) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar1,"Unimplemented block at %s:%d\n","xmlschemas.c",0x850);
      return;
    }
    if (param_2 == 1) {
      iVar2 = param_1[3];
    }
    else {
      param_1[4] = param_3;
      iVar2 = param_1[2];
      param_1[5] = param_1[5] + 1;
    }
    __xmlRaiseError(param_1[6],iVar2,param_1[1],param_1,param_4,0x10,param_3,param_2,0,0,param_7,
                    param_8,param_9,0,0,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  iVar2 = param_1[4];
  iVar6 = param_1[1];
  if (param_2 == 1) {
    iVar7 = param_1[3];
  }
  else {
    iVar7 = param_1[2];
    param_1[0xe] = param_1[0xe] + 1;
    param_1[0xd] = param_3;
  }
  if (param_5 == 0) {
    if ((param_4 == 0) &&
       (((param_1[0x18] < 0 || (param_1[0x1b] == 0)) ||
        (param_4 = *(int *)(param_1[0x1b] + 4), param_4 == 0)))) {
      if ((param_1[10] == 0) || (iVar4 = *(int *)(param_1[10] + 0x24), iVar4 == 0))
      goto LAB_0008b07a;
      param_5 = *(int *)(iVar4 + 0x1c);
      iVar5 = *(int *)(iVar4 + 0x20);
      local_38 = *(int *)(iVar4 + 4);
      goto LAB_0008af70;
    }
    pcVar3 = (code *)param_1[0x31];
    iVar5 = 0;
    if (pcVar3 == (code *)0x0) goto LAB_0008b048;
LAB_0008b00c:
    (*pcVar3)(param_1[0x32],local_2c,&local_30);
    iVar5 = 0;
LAB_0008b01e:
    local_38 = local_2c[0];
LAB_0008b03a:
    if (param_5 == 0) {
      param_5 = local_30;
    }
LAB_0008b042:
    if (local_38 != 0) goto LAB_0008af8e;
  }
  else {
    if (param_1[6] != 0) {
      local_38 = *(int *)(param_1[6] + 0x48);
      iVar5 = 0;
LAB_0008af70:
      param_4 = 0;
      if ((code *)param_1[0x31] != (code *)0x0) {
        if (local_38 != 0 && param_5 != 0) {
          param_4 = 0;
          goto LAB_0008af8e;
        }
        (*(code *)param_1[0x31])(param_1[0x32],local_2c,&local_30);
        param_4 = 0;
        if (local_38 == 0) {
          param_4 = 0;
          goto LAB_0008b01e;
        }
        goto LAB_0008b03a;
      }
      goto LAB_0008b042;
    }
    if ((param_1[10] != 0) && (iVar4 = *(int *)(param_1[10] + 0x24), iVar4 != 0)) {
      local_38 = *(int *)(iVar4 + 4);
      iVar5 = 0;
      goto LAB_0008af70;
    }
LAB_0008b07a:
    param_4 = 0;
    pcVar3 = (code *)param_1[0x31];
    iVar5 = param_4;
    if (pcVar3 != (code *)0x0) goto LAB_0008b00c;
  }
LAB_0008b048:
  local_38 = param_1[0xc];
LAB_0008af8e:
  __xmlRaiseError(iVar2,iVar7,iVar6,param_1,param_4,0x11,param_3,param_2,local_38,param_5,param_7,
                  param_8,param_9,0,iVar5,param_6,param_7,param_8,param_9,param_10);
  return;
}
