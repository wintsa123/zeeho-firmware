// 功能：递归比较两个 cJSON 节点：先比较类型与键名，再按数字/字符串/数组/对象语义逐项比较并返回是否相等
// 名称：cJSON_AS4CPP_Compare
// 地址：0x31d8c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0031da8a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
cJSON_AS4CPP_Compare
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  if ((((param_3 == 0) || (param_4 == 0)) ||
      (((*(uint *)(param_4 + 0xc) ^ *(uint *)(param_3 + 0xc)) & 0xff) != 0)) ||
     (iVar2 = cJSON_AS4CPP_IsInvalid(param_3), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return 0;
  }
  uVar3 = *(uint *)(param_3 + 0xc) & 0xff;
  if (uVar3 != 0x80) {
    if (0x80 < uVar3) {
      return 0;
    }
    if (uVar3 < 0x21) {
      if (uVar3 == 0) {
LAB_0031dbe6:
        return 0;
      }
      switch(uVar3) {
      case 1:
      case 2:
      case 4:
      case 8:
      case 0x10:
      case 0x20:
        goto code_r0x0031d9b2;
      default:
        goto LAB_0031dbe6;
      }
    }
    if (uVar3 != 0x40) {
      return 0;
    }
  }
code_r0x0031d9b2:
  if (param_3 == param_4) {
    return 1;
  }
  uVar3 = *(uint *)(param_3 + 0xc) & 0xff;
  if (uVar3 == 0x80) {
switchD_0031d9e8_caseD_10:
    if ((*(int *)(param_3 + 0x10) == 0) || (*(int *)(param_4 + 0x10) == 0)) {
      return 0;
    }
    iVar2 = strcmp(*(char **)(param_3 + 0x10),*(char **)(param_4 + 0x10));
    if (iVar2 == 0) {
      return 1;
    }
    return 0;
  }
  if (uVar3 < 0x81) {
    if (uVar3 < 0x21) {
      if (uVar3 != 0) {
        switch(uVar3) {
        case 1:
        case 2:
        case 4:
          return 1;
        case 8:
          iVar2 = FUN_0031a834((int)*(undefined8 *)(param_3 + 0x18),param_2,
                               (int)*(undefined8 *)(param_4 + 0x18));
          if (iVar2 == 0) {
            return 0;
          }
          return 1;
        case 0x10:
          goto switchD_0031d9e8_caseD_10;
        case 0x20:
          local_c = *(undefined4 **)(param_3 + 8);
          for (local_10 = *(undefined4 **)(param_4 + 8);
              (local_c != (undefined4 *)0x0 && (local_10 != (undefined4 *)0x0));
              local_10 = (undefined4 *)*local_10) {
            iVar2 = cJSON_AS4CPP_Compare(local_c,local_10,param_5);
            if (iVar2 == 0) {
              return 0;
            }
            local_c = (undefined4 *)*local_c;
          }
          if (local_c == local_10) {
            return 1;
          }
          return 0;
        }
      }
    }
    else if (uVar3 == 0x40) {
      if (param_3 == 0) {
        local_14 = (undefined4 *)0x0;
      }
      else {
        local_14 = *(undefined4 **)(param_3 + 8);
      }
      while( true ) {
        if (local_14 == (undefined4 *)0x0) {
          if (param_4 == 0) {
            local_18 = (undefined4 *)0x0;
          }
          else {
            local_18 = *(undefined4 **)(param_4 + 8);
          }
          while( true ) {
            if (local_18 == (undefined4 *)0x0) {
              return 1;
            }
            iVar2 = FUN_0031c2bc(param_3,local_18[8],param_5);
            if (iVar2 == 0) break;
            iVar2 = cJSON_AS4CPP_Compare(local_18,iVar2,param_5);
            if (iVar2 == 0) {
              return 0;
            }
            local_18 = (undefined4 *)*local_18;
          }
          return 0;
        }
        iVar2 = FUN_0031c2bc(param_4,local_14[8],param_5);
        if (iVar2 == 0) break;
        iVar2 = cJSON_AS4CPP_Compare(local_14,iVar2,param_5);
        if (iVar2 == 0) {
          return 0;
        }
        local_14 = (undefined4 *)*local_14;
      }
      return 0;
    }
  }
  return 0;
}
