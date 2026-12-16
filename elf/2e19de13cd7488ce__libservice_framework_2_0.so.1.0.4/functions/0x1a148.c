// 功能：内部函数：中止执行流程或报告断言失败；调用 android::IPCThreadState::self、android::IPCThreadState::getCallingPid、android::Parcel::readStrongBinder、FUN_00019868、FUN_00019e1c，使用字符串 "[ServiceFramework][ServiceCarrier]"，并访问全局量 LAB_0001a2a4，按多分支选择处理路径。
// 名称：FUN_0001a148
// 地址：0x1a148
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a148(uint param_1,Parcel *param_2,Parcel *param_3,sp *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint __line;
  char *pcVar6;
  int *local_94;
  int *local_90;
  timespec local_8c;
  timespec local_84;
  int *local_7c;
  int *local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_5c;
  int local_58;
  undefined **local_44;
  undefined4 uStack_40;
  undefined4 local_3c;

  switch(param_2) {
  case (Parcel *)0x0:
    iVar3 = android::IPCThreadState::self();
    if (iVar3 != 0) {
      uVar5 = android::IPCThreadState::getCallingPid();
      android::Parcel::readStrongBinder();
      FUN_00019868(&local_44,&local_5c);
      FUN_00019e1c(param_1 + 0x10,uVar5,&local_44,param_1 + 0x7c);
      FUN_00018886(&local_44);
      android::Parcel::writeInt32((int)param_4);
      FUN_00018886(&local_5c);
      return 0;
    }
    __line = 0x22;
    break;
  case (Parcel *)0x1:
    iVar3 = android::IPCThreadState::self();
    if (iVar3 != 0) {
      uVar5 = android::IPCThreadState::getCallingPid();
      FUN_00019b3c(param_1 + 0x10,uVar5);
      android::Parcel::writeInt32((int)param_4);
      return 0;
    }
    __line = 0x2b;
    break;
  case (Parcel *)0x2:
    local_44 = (undefined **)0x0;
    uStack_40 = 0;
    local_3c = 0;
    FUN_0001bef2(&local_44,param_3);
    local_74 = 0;
    local_70 = 0;
    piVar2 = (int *)FUN_0001bf68(param_1 + 0x7c,param_3);
    if (piVar2 == (int *)0x0) {
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "action was not processed!!!:action invaild");
    }
    else {
      (**(code **)(**(int **)(param_1 + 0xc0) + 8))
                (&local_5c,*(int **)(param_1 + 0xc0),piVar2,&local_44);
      FUN_0001a116(&local_74,&local_5c);
      FUN_0001a106(&local_5c);
      (**(code **)(*piVar2 + 4))(piVar2);
      if (local_70 == 0) {
        android::Parcel::writeInt32((int)param_4);
      }
      else {
        android::Parcel::writeInt32((int)param_4);
        FUN_0001bf14(local_70,param_4);
      }
    }
    FUN_0001a106(&local_74);
    return 0;
  case (Parcel *)0x3:
    iVar3 = android::Parcel::readCString();
    if (iVar3 == 0) {
      pcVar6 = "get sub service failed,arg sub service name is null";
LAB_0001a2a4:
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",pcVar6);
      return 0;
    }
    FUN_00019fd8((string *)&local_5c,iVar3);
    std::__cxx11::string::string((string *)&local_44,(string *)&local_5c);
    FUN_0001bd90(&local_94,param_1 + 0x44,(string *)&local_44);
    std::__cxx11::string::_M_dispose();
    if (local_90 == (int *)0x0) {
      clock_gettime(0,&local_8c);
      iVar4 = android::Parcel::readInt32();
      iVar3 = 0;
      while (-1 < iVar4) {
        FUN_00016fd0(&local_74);
        FUN_0001a02c(param_1 + 0x98,&local_74);
        iVar3 = FUN_00016ffc(&local_74,iVar4 - iVar3);
        if (iVar3 != 0) {
          std::__cxx11::string::string((string *)&local_44,(string *)&local_5c);
          FUN_0001bd90(&local_7c,param_1 + 0x44,(string *)&local_44);
          if (local_94 != (int *)0x0) {
            FUN_000189ec(&local_94);
          }
          local_90 = local_78;
          local_94 = local_7c;
          if (local_7c != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_7c);
              bVar1 = (bool)hasExclusiveAccess(local_7c);
            } while (!bVar1);
            *local_7c = *local_7c + 1;
            DataMemoryBarrier(0x1b);
          }
          FUN_00018a26(&local_7c);
          std::__cxx11::string::_M_dispose();
        }
        FUN_0001a05c(param_1 + 0x98,&local_74);
        clock_gettime(0,&local_84);
        iVar3 = (local_84.tv_sec - local_8c.tv_sec) * 1000 +
                (local_84.tv_nsec - local_8c.tv_nsec) / 1000000;
        FUN_00016ff0(&local_74);
        if ((iVar4 <= iVar3) || (local_90 != (int *)0x0)) goto LAB_0001a552;
      }
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "get sub service failed!:timeout invalid");
LAB_0001a552:
      if (local_90 != (int *)0x0) goto LAB_0001a500;
      android::Parcel::writeInt32((int)param_4);
    }
    else {
LAB_0001a500:
      android::Parcel::writeInt32((int)param_4);
      (**(code **)(*local_90 + 0x10))((string *)&local_44);
      android::Parcel::writeStrongBinder(param_4);
      FUN_00018886((string *)&local_44);
    }
    FUN_00018a26(&local_94);
LAB_0001a3b0:
    std::__cxx11::string::_M_dispose();
    return 0;
  case (Parcel *)0x4:
    iVar3 = android::Parcel::readCString();
    if (iVar3 == 0) {
      pcVar6 = "sub service action failed,sub service name is null";
      goto LAB_0001a2a4;
    }
    FUN_00019fd8((string *)&local_5c,iVar3);
    local_7c = (int *)0x0;
    local_78 = (int *)0x0;
    std::__cxx11::string::string((string *)&local_44,(string *)&local_5c);
    FUN_0001bd90(&local_74,param_1 + 0x44,(string *)&local_44);
    std::__cxx11::string::_M_dispose();
    if (local_70 == 0) {
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "sub service action was not processed!!!:no such subservice[%s]",local_5c)
      ;
LAB_0001a2f8:
      android::Parcel::writeInt32((int)param_4);
    }
    else {
      uVar5 = FUN_0001b4ec(local_70);
      piVar2 = (int *)FUN_0001bf68(uVar5,param_3);
      if (piVar2 == (int *)0x0) {
        __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                            "sub service action was not processed!!!:action invaild");
      }
      else {
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x24))
                  ((string *)&local_44,*(int **)(param_1 + 0xc0),piVar2,(string *)&local_5c);
        FUN_0001a116(&local_7c,(string *)&local_44);
        FUN_0001a106((string *)&local_44);
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      if (local_78 == (int *)0x0) goto LAB_0001a2f8;
      android::Parcel::writeInt32((int)param_4);
      FUN_0001bf14(local_78,param_4);
    }
    FUN_00018a26(&local_74);
    FUN_0001a106(&local_7c);
    goto LAB_0001a3b0;
  case (Parcel *)0x5:
    iVar3 = android::Parcel::readCString();
    if (iVar3 == 0) {
      pcVar6 = "regitster sub servcie failed:sub service name is null";
      goto LAB_0001a2a4;
    }
    FUN_00019fd8((string *)&local_74,iVar3);
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))
                      (*(int **)(param_1 + 0xc0),(string *)&local_74);
    if (iVar3 == 0) {
      __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                          "regitster sub servcie failed:master service deny!");
      android::Parcel::writeInt32((int)param_4);
    }
    else {
      android::Parcel::readStrongBinder();
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc0) + 0x1c))
                        (*(int **)(param_1 + 0xc0),(string *)&local_74);
      if (iVar3 == 0) {
        __android_log_print(6,"[ServiceFramework][ServiceCarrier]",
                            "regitster sub servcie failed:protocol is null!");
      }
      else {
        local_44 = &PTR_FUN_00018060_1_0002e040;
        std::
        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,void*(*)()>,std::_Select1st<std::pair<std::__cxx11::string_const,void*(*)()>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,void*(*)()>>>
        ::_Rb_tree((_Rb_tree *)&uStack_40);
        std::__cxx11::string::string((string *)&local_5c,(string *)&local_74);
        FUN_00019868(&local_84,&local_8c);
        FUN_0001bcb0(&local_7c,param_1 + 0x44,(string *)&local_5c,&local_44,&local_84);
        FUN_00018886(&local_84);
        std::__cxx11::string::_M_dispose();
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x20))
                  ((string *)&local_5c,*(int **)(param_1 + 0xc0),(string *)&local_74);
        (**(code **)(**(int **)(param_1 + 0xc0) + 0x18))
                  (*(int **)(param_1 + 0xc0),(string *)&local_74,local_78);
        android::Parcel::writeInt32((int)param_4);
        if (local_58 == 0) {
          __android_log_print(5,"[ServiceFramework][ServiceCarrier]",
                              "regitster sub servcie:have no config");
          android::Parcel::writeInt32((int)param_4);
        }
        else {
          __android_log_print(4,"[ServiceFramework][ServiceCarrier]",
                              "regitster sub servcie success:[%s]",local_74);
          android::Parcel::writeInt32((int)param_4);
          FUN_0001bf14(local_58,param_4);
        }
        FUN_0001a0a2(param_1 + 0x98);
        FUN_0001a106((string *)&local_5c);
        FUN_00018a26(&local_7c);
        FUN_00018060(&local_44);
      }
      FUN_00018886(&local_8c);
    }
    goto LAB_0001a3b0;
  default:
    uVar5 = android::BBinder::onTransact(param_1,param_2,param_3,(uint)param_4);
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("ipc_thread_state!=NULL","coupler/binder/service/ServiceCarrier.cpp",__line,
                "virtual status_t service_framework_binder::ServiceCarrier::onTransact(uint32_t, const android::Parcel&, android::Parcel*, uint32_t)"
               );
}
