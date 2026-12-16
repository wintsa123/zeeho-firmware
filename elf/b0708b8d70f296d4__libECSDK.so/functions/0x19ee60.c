// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019c060、FUN_0019e11c、FUN_0019edfc、FUN_001af000、FUN_0019ed9c，使用字符串 "Content-Type"，并访问全局量 LAB_0019ee90，根据条件分支处理。
// 名称：FUN_0019ee60
// 地址：0x19ee60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019ee60(int param_1,char *param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_30;
  char *local_2c;

  FUN_0019c060(*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x4c) == 1) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  pcVar10 = *(char **)(param_1 + 0x30);
  if (*(char **)(param_1 + 0x30) == (char *)0x0) {
    pcVar10 = (char *)FUN_0019e11c(uVar1,"Content-Type");
    if (pcVar10 != (char *)0x0) {
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_0019ee90;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    if (param_2 != (char *)0x0) goto LAB_0019f10a;
    if (iVar2 != 2) {
      if (iVar2 == 4) {
        param_2 = "multipart/mixed";
LAB_0019ef2c:
        uVar1 = *(undefined4 *)(param_1 + 0x2c);
        goto LAB_0019ef2e;
      }
      param_2 = (char *)FUN_0019edfc(*(undefined4 *)(param_1 + 0x34));
      if (*(int *)(param_1 + 0xc) == 4) goto LAB_0019ef2c;
      if (param_2 != (char *)0x0) goto LAB_0019f0ba;
      iVar2 = FUN_0019e11c(*(undefined4 *)(param_1 + 0x2c),"Content-Disposition");
      pcVar10 = (char *)0x0;
      if (iVar2 == 0) {
        pcVar9 = (char *)0x0;
        goto LAB_0019ef5c;
      }
      goto LAB_0019eec2;
    }
    param_2 = (char *)FUN_0019edfc(*(undefined4 *)(param_1 + 0x34));
    if ((param_2 == (char *)0x0) &&
       (param_2 = (char *)FUN_0019edfc(*(undefined4 *)(param_1 + 0x10)), param_2 == (char *)0x0)) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x34) != 0) {
        param_2 = "application/octet-stream";
        goto LAB_0019f10a;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      if (iVar2 != 4) {
        iVar2 = FUN_0019e11c(uVar1,"Content-Disposition");
        goto joined_r0x0019f16e;
      }
      goto LAB_0019ef2e;
    }
    iVar2 = *(int *)(param_1 + 0xc);
LAB_0019f10a:
    if (iVar2 == 4) goto LAB_0019ef2c;
LAB_0019f0ba:
    iVar2 = FUN_001af000(param_2,"text/plain");
    if ((iVar2 != 0) && ((param_4 == 0 || (*(int *)(param_1 + 0x34) == 0)))) {
      iVar2 = FUN_0019e11c(*(undefined4 *)(param_1 + 0x2c),"Content-Disposition");
joined_r0x0019f16e:
      if (iVar2 != 0) {
        pcVar10 = (char *)0x0;
        param_2 = (char *)0x0;
        goto LAB_0019eec2;
      }
      pcVar9 = (char *)0x0;
      pcVar10 = (char *)0x0;
      param_2 = (char *)0x0;
      goto LAB_0019ef5c;
    }
    iVar2 = FUN_0019e11c(*(undefined4 *)(param_1 + 0x2c),"Content-Disposition");
    if (iVar2 == 0) goto LAB_0019ef58;
    pcVar10 = (char *)0x0;
LAB_0019ef50:
    pcVar7 = "";
    pcVar9 = "";
LAB_0019eeb2:
    iVar2 = FUN_0019ed9c(param_1 + 0x28,"Content-Type: %s%s%s",param_2,pcVar7,pcVar9);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
LAB_0019ee90:
    param_2 = pcVar10;
    if (*(int *)(param_1 + 0xc) != 4) {
      iVar2 = FUN_0019e11c(uVar1,"Content-Disposition");
      if (iVar2 == 0) {
LAB_0019ef58:
        pcVar9 = (char *)0x0;
        pcVar10 = pcVar9;
        goto LAB_0019ef5c;
      }
      pcVar9 = (char *)0x0;
      pcVar10 = (char *)0x0;
joined_r0x0019ef4e:
      if (pcVar9 == (char *)0x0) goto LAB_0019ef50;
      pcVar7 = "; boundary=";
      goto LAB_0019eeb2;
    }
LAB_0019ef2e:
    pcVar10 = *(char **)(param_1 + 0x20);
    pcVar9 = pcVar10 + 0x10;
    if (pcVar10 == (char *)0x0) {
      pcVar9 = (char *)0x0;
    }
    iVar2 = FUN_0019e11c(uVar1,"Content-Disposition");
    if (iVar2 == 0) {
LAB_0019ef5c:
      if (param_3 == (char *)0x0) {
        if ((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x38) == 0)) {
          if (param_2 == (char *)0x0) goto LAB_0019eec2;
          iVar2 = FUN_001af08c(param_2,"multipart/",10);
          if (iVar2 != 0) goto joined_r0x0019ef4e;
        }
        param_3 = "attachment";
      }
      iVar2 = thunk_FUN_001af000(param_3,"attachment");
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x38) == 0) {
          local_30 = *(char **)(param_1 + 0x34);
          if (local_30 == (char *)0x0) {
            pcVar7 = "";
            pcVar5 = "";
            pcVar8 = "";
            pcVar3 = "";
            pcVar11 = "";
            pcVar12 = "";
            local_30 = (char *)0x0;
            local_2c = (char *)0x0;
          }
          else {
LAB_0019f01a:
            pcVar3 = (char *)FUN_0019da60(local_30);
            if (pcVar3 == (char *)0x0) goto LAB_0019f178;
            pcVar7 = "";
            local_2c = (char *)0x0;
            pcVar11 = "; filename=\"";
            pcVar8 = "";
            pcVar5 = "";
            pcVar12 = "\"";
            local_30 = pcVar3;
          }
        }
        else {
LAB_0019ef76:
          pcVar7 = (char *)FUN_0019da60();
          if (pcVar7 == (char *)0x0) {
LAB_0019f178:
            pcVar7 = (char *)0x0;
LAB_0019f17c:
            (*DAT_003624e0)(pcVar7);
            (*DAT_003624e0)(0);
            return 0x1b;
          }
          local_2c = pcVar7;
          if (*(int *)(param_1 + 0x34) == 0) {
            pcVar3 = "";
            pcVar8 = "; name=\"";
            pcVar11 = "";
            pcVar5 = "\"";
            pcVar12 = "";
            local_30 = (char *)0x0;
          }
          else {
            pcVar3 = (char *)FUN_0019da60();
            if (pcVar3 == (char *)0x0) goto LAB_0019f17c;
            pcVar5 = "\"";
            pcVar8 = "; name=\"";
            pcVar12 = "\"";
            pcVar11 = "; filename=\"";
            local_30 = pcVar3;
          }
        }
        iVar2 = FUN_0019ed9c(param_1 + 0x28,"Content-Disposition: %s%s%s%s%s%s%s",param_3,pcVar8,
                             pcVar7,pcVar5,pcVar11,pcVar3,pcVar12);
        (*DAT_003624e0)(local_2c);
        (*DAT_003624e0)(local_30);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      else {
        if (*(int *)(param_1 + 0x38) != 0) goto LAB_0019ef76;
        local_30 = *(char **)(param_1 + 0x34);
        if (local_30 != (char *)0x0) goto LAB_0019f01a;
      }
    }
    if (param_2 != (char *)0x0) goto joined_r0x0019ef4e;
  }
LAB_0019eec2:
  iVar2 = FUN_0019e11c(*(undefined4 *)(param_1 + 0x2c),"Content-Transfer-Encoding");
  if (iVar2 == 0) {
    if (*(undefined4 **)(param_1 + 0x58) == (undefined4 *)0x0) {
      iVar2 = *(int *)(param_1 + 0xc);
      if ((param_2 == (char *)0x0 || param_4 != 0) || (iVar2 == 4)) goto LAB_0019eed4;
      puVar6 = &DAT_002cf8f8;
    }
    else {
      puVar6 = (undefined *)**(undefined4 **)(param_1 + 0x58);
      if (puVar6 == (undefined *)0x0) goto LAB_0019eed2;
    }
    iVar2 = FUN_0019ed9c(param_1 + 0x28,"Content-Transfer-Encoding: %s",puVar6);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
LAB_0019eed2:
  iVar2 = *(int *)(param_1 + 0xc);
LAB_0019eed4:
  if (*(int *)(param_1 + 0x4c) == 1) {
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (pcVar10 != (char *)0x0 && iVar2 == 4) {
    iVar2 = FUN_001af000(param_2,"multipart/form-data");
    pcVar9 = (char *)0x0;
    if (iVar2 != 0) {
      pcVar9 = "form-data";
    }
    for (iVar2 = *(int *)(pcVar10 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar4 = FUN_0019ee60(iVar2,0,pcVar9,param_4);
      if (iVar4 != 0) {
        return iVar4;
      }
    }
  }
  return 0;
}
