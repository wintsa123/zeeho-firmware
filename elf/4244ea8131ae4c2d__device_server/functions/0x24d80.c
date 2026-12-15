// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、volume::VolumeDetectorImpl::probePartitionTable、__android_log_print、operator_new、volume::VolumeMbr::VolumeMbr，使用字符串 "pr"，并访问全局量 LAB_00024e1c，根据条件分支处理。
// 名称：FUN_00024d80
// 地址：0x24d80
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00024d80(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                  int param_5)

{
  VolumeMbr *this;
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *local_34;
  char *local_30;
  undefined4 local_2c [2];

  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pr","VolumeDetector.cpp",0x21b,
                  "android::sp<volume::VolumeMbr> volume::VolumeDetectorImpl::probePartitionTable(const android::String8&, const android::String8&, blkid_probe)"
                 );
  }
  local_2c[0] = 0;
  __android_log_print(4,"VolumeDetector","volume mbr add path[%s] name[%s]",*param_3,*param_4);
  this = operator_new(0x24);
  volume::VolumeMbr::VolumeMbr(this);
  FUN_00024d64(param_1,this);
  android::String8::setTo((String8 *)(*param_1 + 4));
  android::String8::setTo((String8 *)(*param_1 + 8));
  iVar1 = blkid_probe_numof_values(param_5);
  iVar5 = 0;
  do {
    if (iVar1 <= iVar5) {
      return param_1;
    }
    iVar2 = blkid_probe_get_value(param_5,iVar5,&local_30,&local_34,local_2c);
    if (iVar2 == 0) {
      pcVar4 = local_30;
      if (local_30 == (char *)0x0) {
        pcVar4 = "NULL";
      }
      pcVar3 = local_34;
      if (local_34 == (char *)0x0) {
        pcVar3 = "NULL";
      }
      __android_log_print(3,"VolumeDetector","MBR : name[%s]: value[%s]",pcVar4,pcVar3);
      pcVar4 = local_30;
      if ((local_30 != (char *)0x0) && (local_34 != (char *)0x0)) {
        iVar2 = strcmp(local_30,"PTUUID");
        if (iVar2 == 0) {
          pcVar4 = (char *)(*param_1 + 0xc);
        }
        else {
          iVar2 = strcmp(pcVar4,"PTTYPE");
          if (iVar2 != 0) goto LAB_00024e1c;
          pcVar4 = (char *)(*param_1 + 0x10);
        }
        android::String8::setTo(pcVar4);
      }
    }
LAB_00024e1c:
    iVar5 = iVar5 + 1;
  } while( true );
}
