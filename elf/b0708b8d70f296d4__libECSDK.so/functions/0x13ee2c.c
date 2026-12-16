// 功能：实现 uploadThenClearLogFiles：清理、释放相关资源或注销对象；调用 CarbitECSDK::OTAManager::uploadThenClearLogFiles、ecLog、uploadFile、computeFileMd5、ECSDKImp::sendNotifyOTAFtpFile，使用字符串 "DEBUG"，并访问全局量 LAB_0013ef58，根据条件分支处理。
// 名称：uploadThenClearLogFiles
// 地址：0x13ee2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::uploadThenClearLogFiles() */

undefined4 __thiscall CarbitECSDK::OTAManager::uploadThenClearLogFiles(OTAManager *this)

{
  OTAManager *pOVar1;
  int iVar2;
  OTAManager *this_00;
  undefined4 uVar3;
  OTAManager *pOVar4;
  undefined4 in_stack_ffffff7c;
  long local_5c;
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  char *local_40;
  undefined4 local_3c;
  char local_38 [20];

  ecLog(1,1,"DEBUG","[OTAManager]uploadThenClearLogFiles");
  pOVar1 = this + 0x6c;
  uStack_54 = 0;
  local_50[0] = 0;
  local_3c = 0;
  local_38[0] = '\0';
  if (*(OTAManager **)pOVar1 == pOVar1) {
    uVar3 = 0;
  }
  else {
    this_00 = *(OTAManager **)pOVar1;
    local_58 = local_50;
    local_40 = local_38;
    do {
      iVar2 = uploadFile(this,(OTAFile *)(this_00 + 8),(string *)&local_40);
      if (iVar2 != 0) {
        ecLog(1,4,"ERROR","[OTAManager]uploadThenClearLogFiles: failed to uploadFile by FTP");
LAB_0013ef58:
        uVar3 = 0xfffffffd;
        break;
      }
      iVar2 = computeFileMd5(this,(string *)(this_00 + 0x44),(string *)&local_58,&local_5c);
      if (iVar2 != 0) {
        ecLog(1,4,"ERROR","[OTAManager]uploadThenClearLogFiles: failed to compute md5");
        goto LAB_0013ef58;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                 Singleton<CarbitECSDK::ECSDKImp>::createInstance);
      iVar2 = ECSDKImp::sendNotifyOTAFtpFile
                        ((ushort)Singleton<CarbitECSDK::ECSDKImp>::sInstance,(char *)0x2,
                         *(char **)(this_00 + 0x2c),local_40,CONCAT44(in_stack_ffffff7c,local_58));
      if (iVar2 != 0) {
        ecLog(1,4,"ERROR","[OTAManager]uploadThenClearLogFiles: failed to send log file");
        goto LAB_0013ef58;
      }
      iVar2 = remove(*(char **)(this_00 + 0x44));
      if (iVar2 != 0) {
        ecLog(1,4,"ERROR","[OTAManager]uploadThenClearLogFiles: failed to remove %s",
              *(undefined4 *)(this_00 + 0x44));
      }
      pOVar4 = *(OTAManager **)this_00;
      *(int *)(this + 0x74) = *(int *)(this + 0x74) + -1;
      std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_00);
      if (*(_List_node_base **)(this_00 + 0x5c) != (_List_node_base *)(this_00 + 100)) {
        operator_delete(*(_List_node_base **)(this_00 + 0x5c));
      }
      if (*(_List_node_base **)(this_00 + 0x44) != (_List_node_base *)(this_00 + 0x4c)) {
        operator_delete(*(_List_node_base **)(this_00 + 0x44));
      }
      if (*(_List_node_base **)(this_00 + 0x2c) != (_List_node_base *)(this_00 + 0x34)) {
        operator_delete(*(_List_node_base **)(this_00 + 0x2c));
      }
      if (*(_List_node_base **)(this_00 + 0xc) != (_List_node_base *)(this_00 + 0x14)) {
        operator_delete(*(_List_node_base **)(this_00 + 0xc));
      }
      operator_delete(this_00);
      uVar3 = 0;
      this_00 = pOVar4;
    } while (pOVar4 != pOVar1);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
  }
  return uVar3;
}
