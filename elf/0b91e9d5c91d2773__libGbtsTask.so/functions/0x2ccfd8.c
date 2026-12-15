// 功能：实现 Client_DbCreate：初始化、分配或创建对象并建立所需关联；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetFirst，使用字符串 "%s gatt not found inst gattid:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Client_DbCreate
// 地址：0x2ccfd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Client_DbCreate(undefined4 param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  short local_32;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = get_gatt_by_gattId();
  if (iVar1 == 0xff) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s gatt not found inst gattid:%x","Client_DbCreate",
                          param_1);
    }
    uVar8 = 0;
  }
  else {
    local_30 = 0;
    local_32 = 0;
    iVar5 = *(int *)(gattDataInst + iVar1 * 4);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"Client_DbCreate");
    }
    piVar2 = (int *)CsrCmnListElementGetFirst(iVar5 + 0x44);
    if (piVar2 != (int *)0x0) {
      uVar8 = 0;
      do {
        if (local_32 == 0) {
          local_32 = (short)piVar2[7] + param_2;
        }
        *(short *)(piVar2 + 7) = local_32;
        iVar1 = ap_is_log_enable();
        if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
          cVar4 = *(char *)((int)piVar2 + 10);
          if (cVar4 != '\x02') goto LAB_002cd066;
LAB_002cd1aa:
          uVar7 = *(undefined2 *)((int)piVar2 + 0xb);
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"primary uuid:%x,attrHandle:%x",uVar7,local_32);
          }
          uVar8 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar8,&local_32,uVar7,0,&local_30);
        }
        else {
          __android_log_print(4,&DAT_002fd634,"Client_DbCreate uuid len:%d",
                              *(undefined1 *)((int)piVar2 + 10));
          cVar4 = *(char *)((int)piVar2 + 10);
          if (cVar4 == '\x02') goto LAB_002cd1aa;
LAB_002cd066:
          if (cVar4 == '\x10') {
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"primary uuid128:%s,attrHandle:%x",
                                  (int)piVar2 + 0xb,local_32);
            }
            uVar8 = CsrBtGattUtilCreatePrimaryServiceWith128BitUuid
                              (uVar8,&local_32,(int)piVar2 + 0xb,0,&local_30);
          }
          else {
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"primary uuidlenerr:%d",
                                  *(undefined1 *)((int)piVar2 + 10));
            }
          }
        }
        piVar3 = (int *)CsrCmnListElementGetFirst(piVar2 + 8);
joined_r0x002cd082:
        if (piVar3 != (int *)0x0) {
          do {
            uVar6 = (uint)*(byte *)((int)piVar3 + 10);
            if (*(char *)((int)piVar2 + 10) == '\x02') {
              uVar7 = (undefined2)piVar3[3];
            }
            else {
              uVar7 = 0;
            }
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"chara uuid:%x,property:%x,attrHandle:%x",uVar7,
                                  uVar6,local_32);
            }
            *(short *)(piVar3 + 7) = local_32 + 1;
            iVar1 = ap_is_log_enable();
            if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
              cVar4 = *(char *)((int)piVar2 + 10);
              if (cVar4 != '\x02') goto LAB_002cd0a8;
LAB_002cd13e:
              uVar8 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                                (uVar8,&local_32,uVar6,uVar7,0x34,
                                 *(undefined2 *)((int)piVar3 + 0x1e),piVar3[8],&local_30);
            }
            else {
              __android_log_print(4,&DAT_002fd634,"currentCharac->valueHandle:%x",(short)piVar3[7]);
              cVar4 = *(char *)((int)piVar2 + 10);
              if (cVar4 == '\x02') goto LAB_002cd13e;
LAB_002cd0a8:
              if (cVar4 == '\x10') {
                uVar8 = CsrBtGattUtilCreateCharacDefinitionWith128BitUuid
                                  (uVar8,&local_32,uVar6,piVar3 + 3,0x34,
                                   *(undefined2 *)((int)piVar3 + 0x1e),piVar3[8],&local_30);
              }
            }
            *(short *)(piVar3 + 2) = local_32;
            if ((int)(uVar6 << 0x1b) < 0) goto LAB_002cd0f4;
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) break;
          } while( true );
        }
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) goto LAB_002cd112;
      } while( true );
    }
    uVar8 = 0;
  }
LAB_002cd112:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
LAB_002cd0f4:
  uVar8 = CsrBtGattUtilCreateClientCharacConfiguration(uVar8,&local_32,0x34,&local_30);
  piVar3 = (int *)*piVar3;
  goto joined_r0x002cd082;
}
