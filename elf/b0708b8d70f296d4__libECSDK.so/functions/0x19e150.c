// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019e0ec、strlen、FUN_0019e058、fclose、memmove，使用字符串 "Content-Type"，并访问全局量 LAB_0019e172，按多分支选择处理路径。
// 名称：FUN_0019e150
// 地址：0x19e150
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_0019e150(int param_1,int param_2,int param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  void *__dest;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char *__s;
  uint uVar8;
  int local_38;
  uint local_34;

  uVar8 = 0;
  if (param_3 != 0) {
    uVar8 = 0;
LAB_0019e172:
    do {
      puVar5 = *(undefined4 **)(param_1 + 0x50);
      switch(*(undefined4 *)(param_1 + 0x4c)) {
      case 0:
        *(undefined4 *)(param_1 + 0x54) = 0;
        if ((*(uint *)(param_1 + 0x48) & 2) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 4;
        }
        *(undefined4 *)(param_1 + 0x4c) = uVar4;
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x28);
        goto LAB_0019e172;
      case 1:
        if (puVar5 != (undefined4 *)0x0) goto LAB_0019e330;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 2;
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x2c);
        goto LAB_0019e172;
      case 2:
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          *(undefined4 *)(param_1 + 0x4c) = 3;
          goto LAB_0019e172;
        }
        iVar7 = FUN_0019e0ec(puVar5,"Content-Type",0xc);
        if (iVar7 != 0) {
          uVar4 = puVar5[1];
          *(undefined4 *)(param_1 + 0x4c) = 2;
          *(undefined4 *)(param_1 + 0x50) = uVar4;
          *(undefined4 *)(param_1 + 0x54) = 0;
          goto LAB_0019e172;
        }
LAB_0019e330:
        __s = (char *)*puVar5;
        sVar1 = strlen(__s);
        uVar3 = FUN_0019e058(param_1 + 0x54,param_2,param_3,__s,sVar1,"\r\n");
        if (uVar3 == 0) {
          *(undefined4 *)(param_1 + 0x50) = puVar5[1];
          *(undefined4 *)(param_1 + 0x54) = 0;
          goto LAB_0019e172;
        }
        break;
      case 3:
        uVar3 = FUN_0019e058(param_1 + 0x54,param_2,param_3,"\r\n",2,"");
        if (uVar3 == 0) {
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          *(undefined4 *)(param_1 + 0x4c) = 4;
          goto LAB_0019e172;
        }
        break;
      case 4:
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 7;
        goto LAB_0019e172;
      default:
        goto switchD_0019e17c_caseD_5;
      case 7:
        if (*(int *)(param_1 + 0x58) == 0) {
          if (*(code **)(param_1 + 0x14) != (code *)0x0) {
            uVar3 = (**(code **)(param_1 + 0x14))(param_2,1,param_3,*(undefined4 *)(param_1 + 0x20))
            ;
            goto LAB_0019e2f8;
          }
LAB_0019e308:
          *(undefined4 *)(param_1 + 0x54) = 0;
          *(undefined4 *)(param_1 + 0x4c) = 8;
          *(undefined4 *)(param_1 + 0x50) = 0;
          if (*(int *)(param_1 + 0xc) == 2) {
            uVar3 = 0;
            if (*(FILE **)(param_1 + 0x24) != (FILE *)0x0) {
              fclose(*(FILE **)(param_1 + 0x24));
              *(undefined4 *)(param_1 + 0x24) = 0;
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0;
          }
LAB_0019e198:
          if (uVar8 == 0) {
            return uVar3;
          }
          return uVar8;
        }
        uVar3 = *(uint *)(param_1 + 100);
        iVar6 = 0;
        __dest = (void *)(param_1 + 0x68);
        local_34 = 0;
        iVar7 = param_3;
        local_38 = param_2;
LAB_0019e20e:
        while (uVar2 = *(uint *)(param_1 + 0x60), uVar2 < uVar3) {
          uVar3 = (**(code **)(*(int *)(param_1 + 0x58) + 4))(local_38,iVar7,iVar6,param_1);
          if (uVar3 < 0x10000002) {
            if (0xfffffff < uVar3) goto LAB_0019e35e;
            if (uVar3 == 0) {
              if (iVar6 != 0) goto LAB_0019e3b0;
              uVar2 = *(uint *)(param_1 + 0x60);
              uVar3 = *(uint *)(param_1 + 100);
              goto LAB_0019e248;
            }
          }
          else {
LAB_0019e36a:
            if (uVar3 == 0xffffffff) goto LAB_0019e35e;
          }
LAB_0019e36e:
          iVar7 = iVar7 - uVar3;
          local_34 = local_34 + uVar3;
          local_38 = local_38 + uVar3;
LAB_0019e286:
          if (iVar7 == 0) {
LAB_0019e3b0:
            uVar3 = local_34;
            goto LAB_0019e2f8;
          }
LAB_0019e28c:
          uVar3 = *(uint *)(param_1 + 100);
        }
        if (iVar6 == 0) {
LAB_0019e248:
          if (uVar2 != 0) {
            uVar3 = uVar3 - uVar2;
            if (uVar3 != 0) {
              memmove(__dest,(void *)(uVar2 + (int)__dest),uVar3);
            }
            *(undefined4 *)(param_1 + 0x60) = 0;
            *(uint *)(param_1 + 100) = uVar3;
          }
          if (0xff < uVar3) {
            if (local_34 != 0) goto LAB_0019e3b0;
            uVar3 = 0xffffffff;
            goto LAB_0019e198;
          }
          if (*(code **)(param_1 + 0x14) == (code *)0x0) {
            iVar6 = 1;
            goto LAB_0019e28c;
          }
          uVar3 = (**(code **)(param_1 + 0x14))
                            ((int)__dest + uVar3,1,0x100 - uVar3,*(undefined4 *)(param_1 + 0x20));
          if (uVar3 < 0x10000002) {
            if (0xfffffff < uVar3) goto LAB_0019e35e;
            iVar6 = 1;
            if (uVar3 == 0) goto LAB_0019e286;
          }
          else if (uVar3 == 0xffffffff) goto LAB_0019e35e;
          iVar6 = 0;
          uVar3 = *(int *)(param_1 + 100) + uVar3;
          *(uint *)(param_1 + 100) = uVar3;
          goto LAB_0019e20e;
        }
        uVar3 = (**(code **)(*(int *)(param_1 + 0x58) + 4))(local_38,iVar7,1,param_1);
        if (0x10000001 < uVar3) goto LAB_0019e36a;
        if (uVar3 < 0x10000000) {
          if (uVar3 != 0) goto LAB_0019e36e;
          goto LAB_0019e3b0;
        }
LAB_0019e35e:
        if (local_34 != 0) {
          uVar3 = local_34;
        }
LAB_0019e2f8:
        if (uVar3 < 0x10000002) {
          if (0xfffffff < uVar3) goto LAB_0019e198;
          if (uVar3 == 0) goto LAB_0019e308;
        }
        else if (uVar3 == 0xffffffff) goto LAB_0019e198;
        break;
      case 8:
        goto switchD_0019e17c_caseD_8;
      }
      uVar8 = uVar8 + uVar3;
      param_2 = param_2 + uVar3;
      param_3 = param_3 - uVar3;
switchD_0019e17c_caseD_5:
    } while (param_3 != 0);
  }
switchD_0019e17c_caseD_8:
  return uVar8;
}
