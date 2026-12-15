// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013040、FUN_00013094、FUN_00012a10、FUN_00012f48、XmlUtf8Encode，操作全局量 LAB_00013674、LAB_00013712，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000134c0
// 地址：0x134c0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_000134c0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  int local_30;
  undefined1 auStack_2c [8];

  iVar10 = *(int *)(param_1 + 0x164);
  do {
    uVar3 = (**(code **)(param_2 + 0x10))(param_2,param_4,param_5,&local_30);
    switch(uVar3) {
    case 0:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = local_30;
        return 4;
      }
      return 4;
    case 6:
      iVar5 = FUN_00013040(param_6,param_2,param_4,local_30);
      if (iVar5 == 0) {
        return 1;
      }
      break;
    case 9:
      cVar2 = (**(code **)(param_2 + 0x30))
                        (param_2,param_4 + *(int *)(param_2 + 0x44),
                         local_30 - *(int *)(param_2 + 0x44));
      if (cVar2 == '\0') {
        iVar5 = FUN_00013094(param_1 + 0x1b8,param_2,param_4 + *(int *)(param_2 + 0x44),
                             local_30 - *(int *)(param_2 + 0x44));
        if (iVar5 == 0) {
          return 1;
        }
        iVar5 = FUN_00012a10(param_1,iVar10,iVar5,0);
        *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x1c8);
        if (param_6 == iVar10 + 0x50) {
          if (*(int *)(param_1 + 0x110) == 0) goto joined_r0x00013732;
          if (*(char *)(iVar10 + 0x82) != '\0') {
            if (*(int *)(param_1 + 300) == 0) goto LAB_00013674;
            goto joined_r0x00013732;
          }
          if (*(char *)(iVar10 + 0x81) != '\0') goto joined_r0x00013732;
LAB_00013674:
          if (iVar5 == 0) {
            return 0xb;
          }
          if (*(char *)(iVar5 + 0x22) == '\0') {
            return 0x18;
          }
        }
        else {
          if ((*(char *)(iVar10 + 0x81) == '\0') || (*(char *)(iVar10 + 0x82) != '\0'))
          goto LAB_00013674;
joined_r0x00013732:
          if (iVar5 == 0) break;
        }
        if (*(char *)(iVar5 + 0x20) != '\0') {
          if (*(int *)(param_1 + 0x90) == param_2) {
            *(int *)(param_1 + 0x120) = param_4;
            return 0xc;
          }
          return 0xc;
        }
        if (*(int *)(iVar5 + 0x1c) != 0) {
          if (*(int *)(param_1 + 0x90) == param_2) {
            *(int *)(param_1 + 0x120) = param_4;
            return 0xf;
          }
          return 0xf;
        }
        iVar4 = *(int *)(iVar5 + 4);
        if (iVar4 == 0) {
          if (*(int *)(param_1 + 0x90) == param_2) {
            *(int *)(param_1 + 0x120) = param_4;
            return 0x10;
          }
          return 0x10;
        }
        *(undefined1 *)(iVar5 + 0x20) = 1;
        iVar4 = FUN_000134c0(param_1,*(undefined4 *)(param_1 + 0xe4),param_3,iVar4,
                             *(int *)(iVar5 + 8) + iVar4,param_6);
        *(undefined1 *)(iVar5 + 0x20) = 0;
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else {
        pcVar8 = *(char **)(param_6 + 0xc);
        if (pcVar8 == *(char **)(param_6 + 8)) {
          iVar5 = FUN_00012f48(param_6);
          if (iVar5 == 0) {
            return 1;
          }
          pcVar8 = *(char **)(param_6 + 0xc);
        }
        *(char **)(param_6 + 0xc) = pcVar8 + 1;
        *pcVar8 = cVar2;
      }
      break;
    case 10:
      iVar5 = (**(code **)(param_2 + 0x2c))(param_2,param_4);
      if (iVar5 < 0) {
LAB_00013712:
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(int *)(param_1 + 0x120) = param_4;
          return 0xe;
        }
        return 0xe;
      }
      if ((param_3 != 0 || iVar5 != 0x20) ||
         ((*(int *)(param_6 + 0xc) != *(int *)(param_6 + 0x10) &&
          (*(char *)(*(int *)(param_6 + 0xc) + -1) != ' ')))) {
        iVar5 = XmlUtf8Encode(iVar5,auStack_2c);
        if (iVar5 == 0) goto LAB_00013712;
        if (0 < iVar5) {
          puVar6 = auStack_2c;
          do {
            puVar7 = *(undefined1 **)(param_6 + 0xc);
            if (puVar7 == *(undefined1 **)(param_6 + 8)) {
              iVar4 = FUN_00012f48(param_6);
              if (iVar4 == 0) {
                return 1;
              }
              puVar7 = *(undefined1 **)(param_6 + 0xc);
            }
            puVar9 = puVar6 + 1;
            uVar1 = *puVar6;
            *(undefined1 **)(param_6 + 0xc) = puVar7 + 1;
            *puVar7 = uVar1;
            puVar6 = puVar9;
          } while (puVar9 != auStack_2c + iVar5);
        }
      }
      break;
    case 0xfffffffc:
      return 0;
    case 0xfffffffd:
      local_30 = param_4 + *(int *)(param_2 + 0x44);
    case 7:
    case 0x27:
      if (param_3 == 0) {
        puVar6 = *(undefined1 **)(param_6 + 0xc);
        if ((puVar6 == *(undefined1 **)(param_6 + 0x10)) || (puVar6[-1] == ' ')) break;
      }
      else {
        puVar6 = *(undefined1 **)(param_6 + 0xc);
      }
      if (*(undefined1 **)(param_6 + 8) == puVar6) {
        iVar5 = FUN_00012f48(param_6);
        if (iVar5 == 0) {
          return 1;
        }
        puVar6 = *(undefined1 **)(param_6 + 0xc);
      }
      *(undefined1 **)(param_6 + 0xc) = puVar6 + 1;
      *puVar6 = 0x20;
      break;
    default:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = param_4;
        return 0x17;
      }
      return 0x17;
    case 0xffffffff:
      if (*(int *)(param_1 + 0x90) == param_2) {
        *(int *)(param_1 + 0x120) = param_4;
        return 4;
      }
      return 4;
    }
    param_4 = local_30;
  } while( true );
}
