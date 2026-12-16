// 功能：实现 patch_qcom_get_addr_from_file：查询、读取或获取所需数据；调用 access、__xstat、driver_get_log_level、fprintf、open，使用字符串 "/tmp/nv/bluetooth_tmp_mac_addr"，根据条件分支处理，包含循环遍历。
// 名称：patch_qcom_get_addr_from_file
// 地址：0x2d9d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 patch_qcom_get_addr_from_file(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  size_t sVar6;
  int iVar7;
  char local_98 [20];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  stat sStack_70;

  iVar3 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
  if (iVar3 == 0) {
    iVar3 = __xstat(3,"/tmp/nv/bluetooth_tmp_mac_addr",&sStack_70);
    if (iVar3 < 0) {
      iVar3 = driver_get_log_level();
      if (iVar3 < 1) {
        uVar4 = 0;
      }
      else {
        fprintf(stderr,"[GOC-E] qcom get addr file size err%s","\n");
        uVar4 = 0;
      }
    }
    else if (sStack_70.st_size == 0x11) {
      iVar3 = open("/tmp/nv/bluetooth_tmp_mac_addr",0);
      if (iVar3 == -1) {
        iVar3 = driver_get_log_level();
        if (iVar3 < 1) {
          uVar4 = 0xff;
        }
        else {
          fprintf(stderr,"[GOC-E] %s open file error1\n%s","patch_qcom_get_addr_from_file","");
          uVar4 = 0xff;
        }
      }
      else {
        local_84 = 0;
        local_80 = 0;
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        sVar5 = read(iVar3,&local_84,0x11);
        close(iVar3);
        if (sVar5 == 0x11) {
          iVar3 = 0;
          local_98[0] = '\0';
          local_98[1] = '\0';
          local_98[2] = '\0';
          local_98[3] = '\0';
          local_98[4] = '\0';
          local_98[5] = '\0';
          local_98[6] = '\0';
          local_98[7] = '\0';
          local_98[8] = '\0';
          local_98[9] = '\0';
          local_98[10] = '\0';
          local_98[0xb] = '\0';
          local_98[0xc] = '\0';
          local_98[0xd] = '\0';
          local_98[0xe] = '\0';
          local_98[0xf] = '\0';
          local_98[0x10] = '\0';
          local_98[0x11] = '\0';
          local_98[0x12] = '\0';
          local_98[0x13] = '\0';
          for (iVar7 = 0; iVar7 < 0x11; iVar7 = iVar7 + 1) {
            cVar1 = local_98[iVar7 + 0x14];
            if ((byte)(cVar1 + 0x9fU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
              bVar2 = true;
            }
            else if ((byte)(cVar1 - 0x30U) < 10) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              local_98[iVar3] = cVar1;
              iVar3 = iVar3 + 1;
            }
          }
          sVar6 = strlen(local_98);
          if (sVar6 == 0xc) {
            uVar4 = FUN_0002d730(local_98,param_1);
          }
          else {
            iVar3 = driver_get_log_level();
            if (iVar3 < 1) {
              uVar4 = 0;
            }
            else {
              fprintf(stderr,"[GOC-E] real_addr error %s\n%s",local_98,"");
              uVar4 = 0;
            }
          }
        }
        else {
          iVar3 = driver_get_log_level();
          if (iVar3 < 1) {
            uVar4 = 0;
          }
          else {
            fprintf(stderr,"[GOC-E] qcom read addr file size err:%d%s",sStack_70.st_size,"\n");
            uVar4 = 0;
          }
        }
      }
    }
    else {
      iVar3 = driver_get_log_level();
      if (iVar3 < 1) {
        uVar4 = 0;
      }
      else {
        fprintf(stderr,"[GOC-E] qcom addr file size err:%d%s",sStack_70.st_size,"\n");
        uVar4 = 0;
      }
    }
  }
  else {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      uVar4 = 0;
    }
    else {
      fprintf(stderr,"[GOC-E] qcom not found addr fail%s","\n");
      uVar4 = 0;
    }
  }
  return uVar4;
}
