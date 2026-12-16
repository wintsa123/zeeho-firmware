// 功能：实现 mmc_start_req：初始化、分配或创建对象并建立所需关联；调用 completion_done、wait_for_completion、__init_waitqueue_head、FUN_000104a8、complete_all，使用字符串 "&x->wait"，并访问全局量 LAB_00011082，根据条件分支处理。
// 名称：mmc_start_req
// 地址：0x11050
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int * mmc_start_req(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_3c [24];

  piVar7 = *(int **)(param_1 + 600);
  piVar5 = piVar7;
  if (param_2 == (int *)0x0) {
    if (piVar7 != (int *)0x0) goto LAB_00011082;
  }
  else {
    pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 4);
    if (pcVar4 == (code *)0x0) {
      if (piVar7 != (int *)0x0) goto LAB_00011082;
LAB_00011166:
      iVar2 = *param_2;
      if (*(int *)(param_1 + 0x268) != 0) {
        iVar6 = *(int *)(param_1 + 0x268) + 0x1c;
        iVar8 = completion_done(iVar6);
        if (iVar8 == 0) {
          wait_for_completion(iVar6);
        }
      }
      *(int *)(iVar2 + 0x2c) = param_1;
      *(code **)(iVar2 + 0x28) = mmc_wait_data_done;
      puVar9 = (undefined4 *)(iVar2 + 0x1c);
      *puVar9 = 0;
      __init_waitqueue_head(iVar2 + 0x20,"&x->wait",&_LANCHOR1);
      iVar8 = FUN_000104a8(param_1,iVar2);
      if (iVar8 == 0) {
        if ((*(undefined4 **)(param_1 + 600) != (undefined4 *)0x0) &&
           (pcVar4 = (code *)**(undefined4 **)(param_1 + 0x144), pcVar4 != (code *)0x0)) {
          uVar3 = **(undefined4 **)(param_1 + 600);
          iVar2 = 0;
          goto LAB_00011128;
        }
      }
      else {
        *(int *)(*(int *)(iVar2 + 4) + 0x20) = iVar8;
        if ((*(char *)(iVar2 + 0x30) != '\0') && (iVar6 = completion_done(puVar9), iVar6 == 0)) {
          complete_all(puVar9);
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
        *(undefined1 *)(iVar2 + 0x25c) = 1;
        __wake_up(iVar2 + 0x260,1,1,0);
        puVar9 = *(undefined4 **)(param_1 + 600);
        if (puVar9 != (undefined4 *)0x0) {
          pcVar4 = (code *)**(undefined4 **)(param_1 + 0x144);
          iVar2 = 0;
          if (pcVar4 != (code *)0x0) {
            iVar2 = 0;
            goto LAB_00011126;
          }
          goto LAB_00011132;
        }
        if (param_2 != (int *)0x0) {
          pcVar4 = (code *)**(undefined4 **)(param_1 + 0x144);
          iVar2 = 0;
          if (pcVar4 != (code *)0x0) goto LAB_0001113c;
        }
      }
    }
    else {
      (*pcVar4)(param_1,*param_2,piVar7 == (int *)0x0);
      piVar5 = *(int **)(param_1 + 600);
      if (*(int **)(param_1 + 600) == (int *)0x0) goto LAB_00011166;
LAB_00011082:
      iVar8 = *piVar5;
      cVar1 = *(char *)(param_1 + 0x25c);
LAB_00011094:
      if ((cVar1 == '\0') && (*(char *)(param_1 + 0x25d) == '\0')) goto LAB_00011212;
LAB_0001109a:
      disableIRQinterrupts();
      *(undefined1 *)(param_1 + 0x25e) = 0;
      if (*(char *)(param_1 + 0x25c) == '\0') {
        if ((*(char *)(param_1 + 0x25d) != '\0') &&
           (*(undefined1 *)(param_1 + 0x25d) = 0, param_2 == (int *)0x0)) goto LAB_000112ce;
LAB_00011212:
        init_wait_entry(auStack_3c,0);
        while (iVar2 = prepare_to_wait_event(param_1 + 0x260,auStack_3c,1),
              *(short *)(param_1 + 0x25c) == 0) {
          if (iVar2 != 0) goto LAB_0001109a;
          schedule();
        }
        finish_wait(param_1 + 0x260,auStack_3c);
        goto LAB_0001109a;
      }
      *(undefined2 *)(param_1 + 0x25c) = 0;
      puVar9 = *(undefined4 **)(iVar8 + 4);
      if ((puVar9[8] != 0) && (puVar9[7] != 0)) {
        iVar2 = *(int *)(param_1 + 0x1dc);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14c) << 0x1b < 0)) goto LAB_000110e2;
        iVar2 = *(int *)(param_1 + 0x34);
        if (*(int *)(param_1 + 0x1b8) < 2) {
          *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 0x20;
        }
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
        }
        printk(&_LC14,iVar2,*puVar9,puVar9[8]);
        puVar9[8] = 0;
        puVar9[7] = puVar9[7] + -1;
        FUN_00010404(param_1,iVar8);
        cVar1 = *(char *)(param_1 + 0x25c);
        goto LAB_00011094;
      }
      iVar2 = *(int *)(param_1 + 0x1dc);
LAB_000110e2:
      iVar8 = (**(code **)(*(int *)(param_1 + 600) + 4))(iVar2);
      mmc_retune_release(param_1);
      if (iVar8 == 8) {
LAB_000112ce:
        if (param_3 == (int *)0x0) {
          return (int *)0x0;
        }
        *param_3 = 8;
        return (int *)0x0;
      }
      iVar2 = *(int *)(param_1 + 0x1dc);
      if ((((iVar2 == 0) || (*(int *)(iVar2 + 0x148) != 0)) ||
          (iVar6 = *(int *)(**(int **)(param_1 + 600) + 4), (*(uint *)(iVar6 + 0x18) & 0x17) != 0x15
          )) || (-1 < *(int *)(iVar6 + 8) << 0x19)) {
LAB_00011108:
        if (iVar8 == 0 && param_2 != (int *)0x0) goto LAB_00011166;
      }
      else {
        if (param_2 != (int *)0x0) {
          if ((code *)**(undefined4 **)(param_1 + 0x144) != (code *)0x0) {
            (*(code *)**(undefined4 **)(param_1 + 0x144))(param_1,*param_2,0xffffffea);
            iVar2 = *(int *)(param_1 + 0x1dc);
          }
          mmc_start_bkops(iVar2,1);
          pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 4);
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(param_1,*param_2,*(int *)(param_1 + 600) == 0);
          }
          goto LAB_00011108;
        }
        mmc_start_bkops(iVar2,1);
      }
      puVar9 = *(undefined4 **)(param_1 + 600);
      iVar2 = iVar8;
      if ((puVar9 != (undefined4 *)0x0) &&
         (pcVar4 = (code *)**(int **)(param_1 + 0x144), pcVar4 != (code *)0x0)) {
LAB_00011126:
        uVar3 = *puVar9;
LAB_00011128:
        (*pcVar4)(param_1,uVar3,0);
      }
      if (iVar8 != 0) {
LAB_00011132:
        if ((param_2 != (int *)0x0) &&
           (pcVar4 = (code *)**(int **)(param_1 + 0x144), pcVar4 != (code *)0x0)) {
LAB_0001113c:
          (*pcVar4)(param_1,*param_2,0xffffffea);
        }
        if (iVar2 != 0) {
          param_2 = (int *)0x0;
          goto LAB_0001114e;
        }
      }
    }
  }
  iVar2 = 0;
LAB_0001114e:
  *(int **)(param_1 + 600) = param_2;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  return piVar7;
}
