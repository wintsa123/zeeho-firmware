// 功能：实现 ancs_DbCreate：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListElementGetFirst、__stack_chk_fail、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "primary uuid:%x,attrHandle:%x"，并访问全局量 LAB_002c7f64，根据条件分支处理。
// 名称：ancs_DbCreate
// 地址：0x2c7d9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_DbCreate(undefined4 param_1,short param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  short local_42;
  undefined4 local_40;
  undefined1 local_3c [16];
  int local_2c;

  local_40 = 0;
  local_2c = __stack_chk_guard;
  local_42 = 0;
  piVar2 = (int *)CsrCmnListElementGetFirst(ancs_gattDataInst + 0x44);
  if (piVar2 == (int *)0x0) {
    uVar10 = 0;
LAB_002c7f64:
    if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar10);
    }
    return;
  }
  uVar10 = 0;
  do {
    local_42 = (short)piVar2[7] + param_2;
    *(short *)(piVar2 + 7) = local_42;
    iVar3 = ap_is_log_enable();
    puVar11 = &local_40;
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (*(char *)((int)piVar2 + 10) == '\x10') goto LAB_002c8010;
LAB_002c7e16:
      uVar1 = *(undefined2 *)((int)piVar2 + 0xb);
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"primary uuid:%x,attrHandle:%x",uVar1,local_42);
      }
      uVar10 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar10,&local_42,uVar1,0,&local_40);
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s currentPrimService->uuid.len:%d","ancs_DbCreate",
                          *(undefined1 *)((int)piVar2 + 10));
      if (*(char *)((int)piVar2 + 10) != '\x10') goto LAB_002c7e16;
LAB_002c8010:
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"attrHandle:%x,primary uuid:",local_42);
      }
      debug_array((undefined1 *)((int)piVar2 + 0xb),*(undefined1 *)((int)piVar2 + 10));
      puVar8 = (undefined1 *)((int)piVar2 + 0x1b);
      puVar6 = (undefined1 *)((int)&local_40 + 3);
      do {
        puVar8 = puVar8 + -1;
        puVar6 = puVar6 + 1;
        *puVar6 = *puVar8;
      } while (puVar8 != (undefined1 *)((int)piVar2 + 0xb));
      uVar10 = CsrBtGattUtilCreatePrimaryServiceWith128BitUuid
                         (uVar10,&local_42,local_3c,0,&local_40);
    }
    piVar4 = (int *)CsrCmnListElementGetFirst(piVar2 + 8);
joined_r0x002c7e48:
    if (piVar4 != (int *)0x0) {
      do {
        iVar3 = ap_is_log_enable();
        if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
          if (*(char *)((int)piVar4 + 0xb) == '\x10') goto LAB_002c7ee4;
LAB_002c7e72:
          iVar3 = piVar4[3];
          puVar9 = (undefined4 *)(uint)*(byte *)((int)piVar4 + 10);
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            puVar11 = puVar9;
            __android_log_print(4,&DAT_002fd634,"chara uuid:%x,property:%x,attrHandle:%x",
                                (short)iVar3,puVar9,local_42);
          }
          *(short *)(piVar4 + 7) = local_42 + 1;
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,&DAT_002fd634,"currentCharac->valueHandle:%x",(short)piVar4[7],
                                puVar11);
          }
          puVar11 = (undefined4 *)&DAT_00000034;
          uVar10 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                             (uVar10,&local_42,puVar9,(short)iVar3,0x34,
                              *(undefined2 *)((int)piVar4 + 0x1e),piVar4[8],&local_40);
          *(short *)(piVar4 + 2) = local_42;
        }
        else {
          __android_log_print(4,&DAT_002fd634,"currentCharac->uuid.length:%d",
                              *(undefined1 *)((int)piVar4 + 0xb));
          if (*(char *)((int)piVar4 + 0xb) != '\x10') goto LAB_002c7e72;
LAB_002c7ee4:
          puVar9 = (undefined4 *)(uint)*(byte *)((int)piVar4 + 10);
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"property:%x,attrHandle:%x chara uuid:",puVar9,
                                local_42);
          }
          debug_array(piVar4 + 3,*(undefined1 *)((int)piVar4 + 0xb));
          piVar7 = piVar4 + 7;
          puVar8 = (undefined1 *)((int)&local_40 + 3);
          do {
            piVar7 = (int *)((int)piVar7 + -1);
            puVar8 = puVar8 + 1;
            *puVar8 = *(undefined1 *)piVar7;
          } while (piVar7 != piVar4 + 3);
          *(short *)(piVar4 + 7) = local_42 + 1;
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"currentCharac->valueHandle:%x",(short)piVar4[7]);
          }
          puVar11 = (undefined4 *)&DAT_00000034;
          uVar10 = CsrBtGattUtilCreateCharacDefinitionWith128BitUuid
                             (uVar10,&local_42,puVar9,local_3c,0x34,
                              *(undefined2 *)((int)piVar4 + 0x1e),piVar4[8],&local_40);
          *(short *)(piVar4 + 2) = local_42;
        }
        if ((int)puVar9 << 0x1b < 0) goto LAB_002c7f44;
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) break;
      } while( true );
    }
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) goto LAB_002c7f64;
  } while( true );
LAB_002c7f44:
  uVar10 = CsrBtGattUtilCreateClientCharacConfiguration(uVar10,&local_42,0x34,&local_40);
  piVar4 = (int *)*piVar4;
  goto joined_r0x002c7e48;
}
