// 功能：实现 AnyTypeRecordAnswersQuestion：处理相关业务逻辑；调用 LogMsgWithLevel、SameDomainName，使用字符串 "AnyTypeRecordAnswersQuestion: ERROR!! called …"，根据条件分支处理，读写参数对象字段。
// 名称：AnyTypeRecordAnswersQuestion
// 地址：0x152bbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool AnyTypeRecordAnswersQuestion(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == -2 || iVar1 == -4) {
    LogMsgWithLevel(0,
                    "AnyTypeRecordAnswersQuestion: ERROR!! called with LocalOnly ResourceRecord %p, Question %p"
                    ,iVar1,*(undefined4 *)(param_2 + 0x118),param_4);
  }
  else {
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 200)) {
        return false;
      }
    }
    else {
      iVar2 = *(int *)(param_2 + 0x118);
      if (iVar1 != iVar2 && (iVar2 != 0 && iVar2 != -2)) {
        return false;
      }
      if (*(short *)(param_2 + 0x132) != 0) {
        return false;
      }
    }
    if (*(short *)(param_1 + 4) == *(short *)(param_2 + 0x236) ||
        *(short *)(param_2 + 0x236) == 0xff) {
      if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 4)) {
        iVar1 = SameDomainName(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x134);
        return iVar1 != 0;
      }
      return false;
    }
  }
  return false;
}
