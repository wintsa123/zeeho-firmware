<!-- index_readmes.py -->

# lmcry_gcry.so · AArch64 · 8b9ac0621d20 函数索引

[上级组件](../README.md)

正文 1106 · 未确认 925 · 截断正文 244 · 无正文 2 · 外部符号 487 · 控制流预警 477

地址分段：[0x113fd0–0x131008](#range-0) · [0x131014–0x16f838](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x113fd0](0x113fd0.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x113ff0](0x113ff0.c) | \`FUN\_00113ff0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x114010](0x114010.c) | \`gcryfileDeleteState\` | 将调用转交给 gcryfileDeleteState，不传入参数。 | 已注释 | — |
| [0x114020](0x114020.c) | \`wtiCancelThrd\` | 将调用转交给 wtiCancelThrd，不传入参数。 | 已注释 | — |
| [0x114030](0x114030.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x114040](0x114040.c) | \`wtiConstructFinalize\` | 将调用转交给 wtiConstructFinalize，不传入参数。 | 已注释 | — |
| [0x114050](0x114050.c) | \`MsgSetAfterPRIOffs\` | 将调用转交给 MsgSetAfterPRIOffs，不传入参数。 | 已注释 | — |
| [0x114060](0x114060.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 将调用转发给外部函数 getpwnam\_r。 | 外部符号 | 调用约定未知 |
| [0x114070](0x114070.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 将调用转发给外部函数 initgroups。 | 外部符号 | 调用约定未知 |
| [0x114080](0x114080.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 将调用转发给外部函数 gai\_strerror。 | 外部符号 | 调用约定未知 |
| [0x114090](0x114090.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_init\` | 将调用转发给外部函数 pthread\_rwlockattr\_init。 | 外部符号 | 调用约定未知 |
| [0x1140a0](0x1140a0.c) | \`OMSRsetEntry\` | 将调用转交给 OMSRsetEntry，不传入参数。 | 已注释 | — |
| [0x1140b0](0x1140b0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 将调用转发给外部函数 \_\_pthread\_unregister\_cancel。 | 外部符号 | 调用约定未知 |
| [0x1140c0](0x1140c0.c) | \`dynstats\_processCnf\` | 将调用转交给 dynstats\_processCnf，不传入参数。 | 已注释 | — |
| [0x1140d0](0x1140d0.c) | \`sd\_notify\` | 将调用转交给 sd\_notify，不传入参数。 | 已注释 | — |
| [0x1140e0](0x1140e0.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 将调用转发给外部函数 freeaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x1140f0](0x1140f0.c) | \`hashtable\_destroy\` | 将调用转交给 hashtable\_destroy，不传入参数。 | 已注释 | — |
| [0x114100](0x114100.c) | \`getRcvFrom\` | 将调用转交给 getRcvFrom，不传入参数。 | 已注释 | — |
| [0x114110](0x114110.c) | \`&lt;EXTERNAL&gt;::setuid\` | 将调用转发给外部函数 setuid。 | 外部符号 | 调用约定未知 |
| [0x114120](0x114120.c) | \`parserConstructViaModAndName\` | 将调用转交给 parserConstructViaModAndName，不传入参数。 | 已注释 | — |
| [0x114130](0x114130.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 将调用转发给外部函数 strtoul。 | 外部符号 | 调用约定未知 |
| [0x114140](0x114140.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x114150](0x114150.c) | \`&lt;EXTERNAL&gt;::fputs\` | 将调用转发给外部函数 fputs。 | 外部符号 | 调用约定未知 |
| [0x114160](0x114160.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 将调用转发给外部函数 dlopen。 | 外部符号 | — |
| [0x114170](0x114170.c) | \`glblGetWorkDirRaw\` | 将调用转交给 glblGetWorkDirRaw，不传入参数。 | 已注释 | — |
| [0x114180](0x114180.c) | \`&lt;EXTERNAL&gt;::atoll\` | 将调用转发给外部函数 atoll。 | 外部符号 | 调用约定未知 |
| [0x114190](0x114190.c) | \`&lt;EXTERNAL&gt;::exit\` | 将调用转发给外部函数 exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1141a0](0x1141a0.c) | \`&lt;EXTERNAL&gt;::submitMsg2\` | 将调用转发给外部函数 submitMsg2。 | 外部符号 | — |
| [0x1141b0](0x1141b0.c) | \`cstrAppendChar\` | 将调用转交给 cstrAppendChar，不传入参数。 | 已注释 | — |
| [0x1141c0](0x1141c0.c) | \`wtiDestruct\` | 将调用转交给 wtiDestruct，不传入参数。 | 已注释 | — |
| [0x1141d0](0x1141d0.c) | \`rulesetProcessCnf\` | 将调用转交给 rulesetProcessCnf，不传入参数。 | 已注释 | — |
| [0x1141e0](0x1141e0.c) | \`&lt;EXTERNAL&gt;::getFIOPName\` | 将调用转发给外部函数 getFIOPName。 | 外部符号 | — |
| [0x1141f0](0x1141f0.c) | \`rsgcryInitCrypt\` | 将调用转交给 rsgcryInitCrypt，不传入参数。 | 已注释 | — |
| [0x114200](0x114200.c) | \`dbgSetDebugFile\` | 将调用转交给 dbgSetDebugFile，不传入参数。 | 已注释 | — |
| [0x114210](0x114210.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_length\` | 将调用转发给外部函数 fjson\_object\_array\_length。 | 外部符号 | — |
| [0x114220](0x114220.c) | \`MsgSetRcvFrom\` | 将调用转交给 MsgSetRcvFrom，不传入参数。 | 已注释 | — |
| [0x114230](0x114230.c) | \`MsgSetHOSTNAME\` | 将调用转交给 MsgSetHOSTNAME，不传入参数。 | 已注释 | — |
| [0x114240](0x114240.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 将调用转发给外部函数 pthread\_mutexattr\_settype。 | 外部符号 | 调用约定未知 |
| [0x114250](0x114250.c) | \`llAppend\` | 将调用转交给 llAppend，不传入参数。 | 已注释 | — |
| [0x114260](0x114260.c) | \`MsgSetRawMsg\` | 将调用转交给 MsgSetRawMsg，不传入参数。 | 已注释 | — |
| [0x114270](0x114270.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_new\` | 将调用转发给外部函数 fjson\_tokener\_new。 | 外部符号 | — |
| [0x114280](0x114280.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 将调用转发给外部函数 \_\_pthread\_unwind\_next。 | 外部符号 | 调用约定未知 |
| [0x114290](0x114290.c) | \`&lt;EXTERNAL&gt;::perror\` | 将调用转发给外部函数 perror。 | 外部符号 | 调用约定未知 |
| [0x1142a0](0x1142a0.c) | \`strmClassInit\` | 将调用转交给 strmClassInit，不传入参数。 | 已注释 | — |
| [0x1142b0](0x1142b0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x1142c0](0x1142c0.c) | \`cstrTrimTrailingWhiteSpace\` | 将调用转交给 cstrTrimTrailingWhiteSpace，不传入参数。 | 已注释 | — |
| [0x1142d0](0x1142d0.c) | \`wtpConstructFinalize\` | 将调用转交给 wtpConstructFinalize，不传入参数。 | 已注释 | — |
| [0x1142e0](0x1142e0.c) | \`getNumberDigits\` | 将调用转交给 getNumberDigits，不传入参数。 | 已注释 | — |
| [0x1142f0](0x1142f0.c) | \`modulesProcessCnf\` | 将调用转交给 modulesProcessCnf，不传入参数。 | 已注释 | — |
| [0x114300](0x114300.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_get\_idx\` | 将调用转发给外部函数 fjson\_object\_array\_get\_idx。 | 外部符号 | — |
| [0x114310](0x114310.c) | \`rulesetGetRuleset\` | 将调用转交给 rulesetGetRuleset，不传入参数。 | 已注释 | — |
| [0x114320](0x114320.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 将调用转发给外部函数 pthread\_sigmask。 | 外部符号 | 调用约定未知 |
| [0x114330](0x114330.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 将调用转发给外部函数 getnameinfo。 | 外部符号 | 调用约定未知 |
| [0x114340](0x114340.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x114350](0x114350.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 将调用转发给外部函数 fdatasync。 | 外部符号 | 调用约定未知 |
| [0x114360](0x114360.c) | \`rsconfConstruct\` | 将调用转交给 rsconfConstruct，不传入参数。 | 已注释 | — |
| [0x114370](0x114370.c) | \`activateRulesetQueues\` | 将调用转交给 activateRulesetQueues，不传入参数。 | 已注释 | — |
| [0x114380](0x114380.c) | \`parsSkipAfterChar\` | 将调用转交给 parsSkipAfterChar，不传入参数。 | 已注释 | — |
| [0x114390](0x114390.c) | \`wtpSetpmutUsr\` | 将调用转交给 wtpSetpmutUsr，不传入参数。 | 已注释 | — |
| [0x1143a0](0x1143a0.c) | \`rulesetDebugPrint\` | 将调用转交给 rulesetDebugPrint，不传入参数。 | 已注释 | — |
| [0x1143b0](0x1143b0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 将调用转发给外部函数 \_\_xstat64。 | 外部符号 | 调用约定未知 |
| [0x1143c0](0x1143c0.c) | \`thrdCreate\` | 将调用转交给 thrdCreate，不传入参数。 | 已注释 | — |
| [0x1143d0](0x1143d0.c) | \`datetimeClassInit\` | 将调用转交给 datetimeClassInit，不传入参数。 | 已注释 | — |
| [0x1143e0](0x1143e0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 将调用转发给外部函数 fjson\_object\_new\_string。 | 外部符号 | — |
| [0x1143f0](0x1143f0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 将调用转发给外部函数 pthread\_rwlock\_init。 | 外部符号 | 调用约定未知 |
| [0x114400](0x114400.c) | \`errmsgClassExit\` | 将调用转交给 errmsgClassExit，不传入参数。 | 已注释 | — |
| [0x114410](0x114410.c) | \`llExecFunc\` | 将调用转交给 llExecFunc，不传入参数。 | 已注释 | — |
| [0x114420](0x114420.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 将调用转发给外部函数 \_\_sigsetjmp。 | 外部符号 | — |
| [0x114430](0x114430.c) | \`MsgSetMSGID\` | 将调用转交给 MsgSetMSGID，不传入参数。 | 已注释 | — |
| [0x114440](0x114440.c) | \`qqueueClassInit\` | 将调用转交给 qqueueClassInit，不传入参数。 | 已注释 | — |
| [0x114450](0x114450.c) | \`wtiClassInit\` | 将调用转交给 wtiClassInit，不传入参数。 | 已注释 | — |
| [0x114460](0x114460.c) | \`MsgSetRcvFromStr\` | 将调用转交给 MsgSetRcvFromStr，不传入参数。 | 已注释 | — |
| [0x114470](0x114470.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_end\` | 将调用转发给外部函数 fjson\_object\_iter\_end。 | 外部符号 | — |
| [0x114480](0x114480.c) | \`llGetNextElt\` | 将调用转交给 llGetNextElt，不传入参数。 | 已注释 | — |
| [0x114490](0x114490.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_setkind\_np\` | 将调用转发给外部函数 pthread\_rwlockattr\_setkind\_np。 | 外部符号 | 调用约定未知 |
| [0x1144a0](0x1144a0.c) | \`parserDestruct\` | 将调用转交给 parserDestruct，不传入参数。 | 已注释 | — |
| [0x1144b0](0x1144b0.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 将调用转发给外部函数 sysinfo。 | 外部符号 | 调用约定未知 |
| [0x1144c0](0x1144c0.c) | \`rsCStrAppendInt\` | 将调用转交给 rsCStrAppendInt，不传入参数。 | 已注释 | — |
| [0x1144d0](0x1144d0.c) | \`qqueueSetiHighWtrMrk\` | 将调用转交给 qqueueSetiHighWtrMrk，不传入参数。 | 已注释 | — |
| [0x1144e0](0x1144e0.c) | \`qqueueConstruct\` | 将调用转交给 qqueueConstruct，不传入参数。 | 已注释 | — |
| [0x1144f0](0x1144f0.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 将调用转发给外部函数 localtime\_r。 | 外部符号 | 调用约定未知 |
| [0x114500](0x114500.c) | \`glblProcessTimezone\` | 将调用转交给 glblProcessTimezone，不传入参数。 | 已注释 | — |
| [0x114510](0x114510.c) | \`tplToJSON\` | 将调用转交给 tplToJSON，不传入参数。 | 已注释 | — |
| [0x114520](0x114520.c) | \`moduleClassExit\` | 将调用转交给 moduleClassExit，不传入参数。 | 已注释 | — |
| [0x114530](0x114530.c) | \`qqueueSetiPersistUpdCnt\` | 将调用转交给 qqueueSetiPersistUpdCnt，不传入参数。 | 已注释 | — |
| [0x114540](0x114540.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_name\` | 将调用转发给外部函数 fjson\_object\_iter\_peek\_name。 | 外部符号 | — |
| [0x114550](0x114550.c) | \`&lt;EXTERNAL&gt;::es\_newStr\` | 将调用转发给外部函数 es\_newStr。 | 外部符号 | — |
| [0x114560](0x114560.c) | \`msgPropDescrFill\` | 将调用转交给 msgPropDescrFill，不传入参数。 | 已注释 | — |
| [0x114570](0x114570.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x114580](0x114580.c) | \`rsCStrLocateInSzStr\` | 将调用转交给 rsCStrLocateInSzStr，不传入参数。 | 已注释 | — |
| [0x114590](0x114590.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x1145a0](0x1145a0.c) | \`moduleClassInit\` | 将调用转交给 moduleClassInit，不传入参数。 | 已注释 | — |
| [0x1145b0](0x1145b0.c) | \`objClassInit\` | 将调用转交给 objClassInit，不传入参数。 | 已注释 | — |
| [0x1145c0](0x1145c0.c) | \`setProtocolVersion\` | 设置 ProtocolVersion。 | 已注释 | — |
| [0x1145d0](0x1145d0.c) | \`glblProcessCnf\` | 将调用转交给 glblProcessCnf，不传入参数。 | 已注释 | — |
| [0x1145e0](0x1145e0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x1145f0](0x1145f0.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_setkey\` | 将调用转发给外部函数 gcry\_cipher\_setkey。 | 外部符号 | — |
| [0x114600](0x114600.c) | \`wtpSetiNumWorkerThreads\` | 将调用转交给 wtpSetiNumWorkerThreads，不传入参数。 | 已注释 | — |
| [0x114610](0x114610.c) | \`qqueueStart\` | 将调用转交给 qqueueStart，不传入参数。 | 已注释 | — |
| [0x114620](0x114620.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x114630](0x114630.c) | \`strgenDestruct\` | 将调用转交给 strgenDestruct，不传入参数。 | 已注释 | — |
| [0x114640](0x114640.c) | \`qqueueSettoEnq\` | 将调用转交给 qqueueSettoEnq，不传入参数。 | 已注释 | — |
| [0x114650](0x114650.c) | \`dbgSetDebugLevel\` | 将调用转交给 dbgSetDebugLevel，不传入参数。 | 已注释 | — |
| [0x114660](0x114660.c) | \`&lt;EXTERNAL&gt;::qsort\` | 将调用转发给外部函数 qsort。 | 外部符号 | 调用约定未知 |
| [0x114670](0x114670.c) | \`actionConstructFinalize\` | 将调用转交给 actionConstructFinalize，不传入参数。 | 已注释 | — |
| [0x114680](0x114680.c) | \`wtpClassExit\` | 将调用转交给 wtpClassExit，不传入参数。 | 已注释 | — |
| [0x114690](0x114690.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 将调用转发给外部函数 \_\_pthread\_register\_cancel。 | 外部符号 | 调用约定未知 |
| [0x1146a0](0x1146a0.c) | \`gcryfileGetBytesLeftInBlock\` | 将调用转交给 gcryfileGetBytesLeftInBlock，不传入参数。 | 已注释 | — |
| [0x1146b0](0x1146b0.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x1146c0](0x1146c0.c) | \`wtpClassInit\` | 将调用转交给 wtpClassInit，不传入参数。 | 已注释 | — |
| [0x1146d0](0x1146d0.c) | \`wtpCancelAll\` | 将调用转交给 wtpCancelAll，不传入参数。 | 已注释 | — |
| [0x1146e0](0x1146e0.c) | \`&lt;EXTERNAL&gt;::fork\` | 将调用转发给外部函数 fork。 | 外部符号 | 调用约定未知 |
| [0x1146f0](0x1146f0.c) | \`OMSRdestruct\` | 将调用转交给 OMSRdestruct，不传入参数。 | 已注释 | — |
| [0x114700](0x114700.c) | \`rsCStrDestruct\` | 将调用转交给 rsCStrDestruct，不传入参数。 | 已注释 | — |
| [0x114710](0x114710.c) | \`queueCnfParamsSet\` | 将调用转交给 queueCnfParamsSet，不传入参数。 | 已注释 | — |
| [0x114720](0x114720.c) | \`actionRemoveWorker\` | 将调用转交给 actionRemoveWorker，不传入参数。 | 已注释 | — |
| [0x114730](0x114730.c) | \`&lt;EXTERNAL&gt;::yyparse\` | 将调用转发给外部函数 yyparse。 | 外部符号 | — |
| [0x114740](0x114740.c) | \`MsgReplaceMSG\` | 将调用转交给 MsgReplaceMSG，不传入参数。 | 已注释 | — |
| [0x114750](0x114750.c) | \`rsgcryModename2Mode\` | 将调用转交给 rsgcryModename2Mode，不传入参数。 | 已注释 | — |
| [0x114760](0x114760.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 将调用转发给外部函数 sigfillset。 | 外部符号 | 调用约定未知 |
| [0x114770](0x114770.c) | \`strmSetsType\` | 将调用转交给 strmSetsType，不传入参数。 | 已注释 | — |
| [0x114780](0x114780.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 将调用转发给外部函数 fjson\_object\_object\_add。 | 外部符号 | — |
| [0x114790](0x114790.c) | \`strmSetiFileNumDigits\` | 将调用转交给 strmSetiFileNumDigits，不传入参数。 | 已注释 | — |
| [0x1147a0](0x1147a0.c) | \`regCfSysLineHdlr\` | 将调用转交给 regCfSysLineHdlr，不传入参数。 | 已注释 | — |
| [0x1147b0](0x1147b0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 将调用转发给外部函数 \_\_ctype\_tolower\_loc。 | 外部符号 | 调用约定未知 |
| [0x1147c0](0x1147c0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int64\` | 将调用转发给外部函数 fjson\_object\_new\_int64。 | 外部符号 | — |
| [0x1147d0](0x1147d0.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x1147e0](0x1147e0.c) | \`dynstats\_destroyAllBuckets\` | 将调用转交给 dynstats\_destroyAllBuckets，不传入参数。 | 已注释 | — |
| [0x1147f0](0x1147f0.c) | \`&lt;EXTERNAL&gt;::uncompress\` | 将调用转发给外部函数 uncompress。 | 外部符号 | — |
| [0x114800](0x114800.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_encrypt\` | 将调用转发给外部函数 gcry\_cipher\_encrypt。 | 外部符号 | — |
| [0x114810](0x114810.c) | \`rsCStrConstructFromszStr\` | 将调用转交给 rsCStrConstructFromszStr，不传入参数。 | 已注释 | — |
| [0x114820](0x114820.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 将调用转发给外部函数 stpcpy。 | 外部符号 | 调用约定未知 |
| [0x114830](0x114830.c) | \`rsconfDebugPrint\` | 将调用转交给 rsconfDebugPrint，不传入参数。 | 已注释 | — |
| [0x114840](0x114840.c) | \`ochConstruct\` | 将调用转交给 ochConstruct，不传入参数。 | 已注释 | — |
| [0x114850](0x114850.c) | \`&lt;EXTERNAL&gt;::objlstPrint\` | 将调用转发给外部函数 objlstPrint。 | 外部符号 | — |
| [0x114860](0x114860.c) | \`wtiSetAlwaysRunning\` | 将调用转交给 wtiSetAlwaysRunning，不传入参数。 | 已注释 | — |
| [0x114870](0x114870.c) | \`lookupInitCnf\` | 将调用转交给 lookupInitCnf，不传入参数。 | 已注释 | — |
| [0x114880](0x114880.c) | \`wtpAdviseMaxWorkers\` | 将调用转交给 wtpAdviseMaxWorkers，不传入参数。 | 已注释 | — |
| [0x114890](0x114890.c) | \`cfsyslineInit\` | 将调用转交给 cfsyslineInit，不传入参数。 | 已注释 | — |
| [0x1148a0](0x1148a0.c) | \`tplDeleteAll\` | 将调用转交给 tplDeleteAll，不传入参数。 | 已注释 | — |
| [0x1148b0](0x1148b0.c) | \`strgenClassExit\` | 将调用转交给 strgenClassExit，不传入参数。 | 已注释 | — |
| [0x1148c0](0x1148c0.c) | \`lookupDestroyCnf\` | 将调用转交给 lookupDestroyCnf，不传入参数。 | 已注释 | — |
| [0x1148d0](0x1148d0.c) | \`decodeSyslogName\` | 将调用转交给 decodeSyslogName，不传入参数。 | 已注释 | — |
| [0x1148e0](0x1148e0.c) | \`&lt;EXTERNAL&gt;::cnfstmtDestructLst\` | 将调用转发给外部函数 cnfstmtDestructLst。 | 外部符号 | — |
| [0x1148f0](0x1148f0.c) | \`getRawMsg\` | 将调用转交给 getRawMsg，不传入参数。 | 已注释 | — |
| [0x114900](0x114900.c) | \`MsgSetRcvFromIPStr\` | 将调用转交给 MsgSetRcvFromIPStr，不传入参数。 | 已注释 | — |
| [0x114910](0x114910.c) | \`MsgDup\` | 将调用转交给 MsgDup，不传入参数。 | 已注释 | — |
| [0x114920](0x114920.c) | \`&lt;EXTERNAL&gt;::fsync\` | 将调用转发给外部函数 fsync。 | 外部符号 | 调用约定未知 |
| [0x114930](0x114930.c) | \`qqueueSetiDeqBatchSize\` | 将调用转交给 qqueueSetiDeqBatchSize，不传入参数。 | 已注释 | — |
| [0x114940](0x114940.c) | \`&lt;EXTERNAL&gt;::gcry\_strerror\` | 将调用转发给外部函数 gcry\_strerror。 | 外部符号 | — |
| [0x114950](0x114950.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x114960](0x114960.c) | \`&lt;EXTERNAL&gt;::cnfstmtOptimize\` | 将调用转发给外部函数 cnfstmtOptimize。 | 外部符号 | — |
| [0x114970](0x114970.c) | \`&lt;EXTERNAL&gt;::es\_strbufcmp\` | 将调用转发给外部函数 es\_strbufcmp。 | 外部符号 | — |
| [0x114980](0x114980.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromCStr\` | 将调用转发给外部函数 es\_newStrFromCStr。 | 外部符号 | — |
| [0x114990](0x114990.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x1149a0](0x1149a0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x1149b0](0x1149b0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_type\` | 将调用转发给外部函数 fjson\_object\_get\_type。 | 外部符号 | — |
| [0x1149c0](0x1149c0.c) | \`tplToString\` | 将调用转交给 tplToString，不传入参数。 | 已注释 | — |
| [0x1149d0](0x1149d0.c) | \`ratelimitMsg\` | 将调用转交给 ratelimitMsg，不传入参数。 | 已注释 | — |
| [0x1149e0](0x1149e0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x1149f0](0x1149f0.c) | \`strmSettOpenMode\` | 将调用转交给 strmSettOpenMode，不传入参数。 | 已注释 | — |
| [0x114a00](0x114a00.c) | \`hash\` | 将调用转交给 hash，不传入参数。 | 已注释 | — |
| [0x114a10](0x114a10.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 将调用转发给外部函数 pthread\_getspecific。 | 外部符号 | 调用约定未知 |
| [0x114a20](0x114a20.c) | \`llGetKey\` | 将调用转交给 llGetKey，不传入参数。 | 已注释 | — |
| [0x114a30](0x114a30.c) | \`getRawMsgAfterPRI\` | 将调用转交给 getRawMsgAfterPRI，不传入参数。 | 已注释 | — |
| [0x114a40](0x114a40.c) | \`getFileSize\` | 将调用转交给 getFileSize，不传入参数。 | 已注释 | — |
| [0x114a50](0x114a50.c) | \`&lt;EXTERNAL&gt;::toupper\` | 将调用转发给外部函数 toupper。 | 外部符号 | 调用约定未知 |
| [0x114a60](0x114a60.c) | \`&lt;EXTERNAL&gt;::ctime\_r\` | 将调用转发给外部函数 ctime\_r。 | 外部符号 | 调用约定未知 |
| [0x114a70](0x114a70.c) | \`wtiGetDummy\` | 将调用转交给 wtiGetDummy，不传入参数。 | 已注释 | — |
| [0x114a80](0x114a80.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 将调用转发给外部函数 pthread\_rwlock\_destroy。 | 外部符号 | 调用约定未知 |
| [0x114a90](0x114a90.c) | \`glblProcessMainQCnf\` | 将调用转交给 glblProcessMainQCnf，不传入参数。 | 已注释 | — |
| [0x114aa0](0x114aa0.c) | \`parsSkipWhitespace\` | 将调用转交给 parsSkipWhitespace，不传入参数。 | 已注释 | — |
| [0x114ab0](0x114ab0.c) | \`&lt;EXTERNAL&gt;::startMainQueue\` | 将调用转发给外部函数 startMainQueue。 | 外部符号 | — |
| [0x114ac0](0x114ac0.c) | \`ExtendBuf\` | 将调用转交给 ExtendBuf，不传入参数。 | 已注释 | — |
| [0x114ad0](0x114ad0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setinheritsched\` | 将调用转发给外部函数 pthread\_attr\_setinheritsched。 | 外部符号 | 调用约定未知 |
| [0x114ae0](0x114ae0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\_len\` | 将调用转发给外部函数 fjson\_object\_new\_string\_len。 | 外部符号 | — |
| [0x114af0](0x114af0.c) | \`gcryfileDestruct\` | 将调用转交给 gcryfileDestruct，不传入参数。 | 已注释 | — |
| [0x114b00](0x114b00.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x114b10](0x114b10.c) | \`wtpSetpfDoWork\` | 将调用转交给 wtpSetpfDoWork，不传入参数。 | 已注释 | — |
| [0x114b20](0x114b20.c) | \`hashtable\_search\` | 将调用转交给 hashtable\_search，不传入参数。 | 已注释 | — |
| [0x114b30](0x114b30.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\` | 将调用转发给外部函数 fjson\_object\_get。 | 外部符号 | — |
| [0x114b40](0x114b40.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 将调用转发给外部函数 sigemptyset。 | 外部符号 | 调用约定未知 |
| [0x114b50](0x114b50.c) | \`rs\_strerror\_r\` | 将调用转交给 rs\_strerror\_r，不传入参数。 | 已注释 | — |
| [0x114b60](0x114b60.c) | \`skipWhiteSpace\` | 将调用转交给 skipWhiteSpace，不传入参数。 | 已注释 | — |
| [0x114b70](0x114b70.c) | \`propClassInit\` | 将调用转交给 propClassInit，不传入参数。 | 已注释 | — |
| [0x114b80](0x114b80.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 将调用转发给外部函数 pthread\_cond\_signal，用于通知条件变量的等待者。 | 外部符号 | 调用约定未知 |
| [0x114b90](0x114b90.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_double\` | 将调用转发给外部函数 fjson\_object\_new\_double。 | 外部符号 | — |
| [0x114ba0](0x114ba0.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x114bb0](0x114bb0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\_ex\` | 将调用转发给外部函数 fjson\_object\_object\_get\_ex。 | 外部符号 | — |
| [0x114bc0](0x114bc0.c) | \`msgSetPRI\` | 将调用转交给 msgSetPRI，不传入参数。 | 已注释 | — |
| [0x114bd0](0x114bd0.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 将调用转发给外部函数 es\_str2cstr。 | 外部符号 | — |
| [0x114be0](0x114be0.c) | \`objQueryInterface\` | 将调用转交给 objQueryInterface，不传入参数。 | 已注释 | — |
| [0x114bf0](0x114bf0.c) | \`hashtable\_remove\` | 将调用转交给 hashtable\_remove，不传入参数。 | 已注释 | — |
| [0x114c00](0x114c00.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 将调用转发给外部函数 dlclose。 | 外部符号 | — |
| [0x114c10](0x114c10.c) | \`statsobjClassExit\` | 将调用转交给 statsobjClassExit，不传入参数。 | 已注释 | — |
| [0x114c20](0x114c20.c) | \`qqueueSetpAction\` | 将调用转交给 qqueueSetpAction，不传入参数。 | 已注释 | — |
| [0x114c30](0x114c30.c) | \`&lt;EXTERNAL&gt;::cnfexprEvalBool\` | 将调用转发给外部函数 cnfexprEvalBool。 | 外部符号 | — |
| [0x114c40](0x114c40.c) | \`rsCStrSzStrMatchRegex\` | 将调用转交给 rsCStrSzStrMatchRegex，不传入参数。 | 已注释 | — |
| [0x114c50](0x114c50.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_boolean\` | 将调用转发给外部函数 fjson\_object\_get\_boolean。 | 外部符号 | — |
| [0x114c60](0x114c60.c) | \`activateActions\` | 将调用转交给 activateActions，不传入参数。 | 已注释 | — |
| [0x114c70](0x114c70.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_begin\` | 将调用转发给外部函数 fjson\_object\_iter\_begin。 | 外部符号 | — |
| [0x114c80](0x114c80.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x114c90](0x114c90.c) | \`propIDToName\` | 将调用转交给 propIDToName，不传入参数。 | 已注释 | — |
| [0x114ca0](0x114ca0.c) | \`srSleep\` | 将调用转交给 srSleep，不传入参数。 | 已注释 | — |
| [0x114cb0](0x114cb0.c) | \`statsobjClassInit\` | 将调用转交给 statsobjClassInit，不传入参数。 | 已注释 | — |
| [0x114cc0](0x114cc0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x114cd0](0x114cd0.c) | \`genFileName\` | 将调用转交给 genFileName，不传入参数。 | 已注释 | — |
| [0x114ce0](0x114ce0.c) | \`rsCStrSzStrStartsWithCStr\` | 将调用转交给 rsCStrSzStrStartsWithCStr，不传入参数。 | 已注释 | — |
| [0x114cf0](0x114cf0.c) | \`modGetName\` | 将调用转交给 modGetName，不传入参数。 | 已注释 | — |
| [0x114d00](0x114d00.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 将调用转发给外部函数 gmtime\_r。 | 外部符号 | 调用约定未知 |
| [0x114d10](0x114d10.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_array\` | 将调用转发给外部函数 fjson\_object\_new\_array。 | 外部符号 | — |
| [0x114d20](0x114d20.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 将调用转发给外部函数 lseek64。 | 外部符号 | 调用约定未知 |
| [0x114d30](0x114d30.c) | \`&lt;EXTERNAL&gt;::es\_deleteStr\` | 将调用转发给外部函数 es\_deleteStr。 | 外部符号 | — |
| [0x114d40](0x114d40.c) | \`lookupReload\` | 将调用转交给 lookupReload，不传入参数。 | 已注释 | — |
| [0x114d50](0x114d50.c) | \`qqueueDestruct\` | 将调用转交给 qqueueDestruct，不传入参数。 | 已注释 | — |
| [0x114d60](0x114d60.c) | \`getOrdinal\` | 将调用转交给 getOrdinal，不传入参数。 | 已注释 | — |
| [0x114d70](0x114d70.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\` | 将调用转发给外部函数 fjson\_object\_to\_json\_string。 | 外部符号 | — |
| [0x114d80](0x114d80.c) | \`&lt;EXTERNAL&gt;::random\` | 将调用转发给外部函数 random。 | 外部符号 | 调用约定未知 |
| [0x114d90](0x114d90.c) | \`getSubString\` | 将调用转交给 getSubString，不传入参数。 | 已注释 | — |
| [0x114da0](0x114da0.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 将调用转发给外部函数 sendmsg。 | 外部符号 | 调用约定未知 |
| [0x114db0](0x114db0.c) | \`timeoutComp\` | 将调用转交给 timeoutComp，不传入参数。 | 已注释 | — |
| [0x114dc0](0x114dc0.c) | \`rsconfClassInit\` | 将调用转交给 rsconfClassInit，不传入参数。 | 已注释 | — |
| [0x114dd0](0x114dd0.c) | \`qqueueSetSpoolDir\` | 将调用转交给 qqueueSetSpoolDir，不传入参数。 | 已注释 | — |
| [0x114de0](0x114de0.c) | \`&lt;EXTERNAL&gt;::strerror\_r\` | 将调用转发给外部函数 strerror\_r。 | 外部符号 | 调用约定未知 |
| [0x114df0](0x114df0.c) | \`objDeserializeProperty\` | 将调用转交给 objDeserializeProperty，不传入参数。 | 已注释 | — |
| [0x114e00](0x114e00.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 将调用转发给外部函数 pthread\_attr\_setdetachstate。 | 外部符号 | 调用约定未知 |
| [0x114e10](0x114e10.c) | \`wtiClassExit\` | 将调用转交给 wtiClassExit，不传入参数。 | 已注释 | — |
| [0x114e20](0x114e20.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 将调用转发给外部函数 fjson\_object\_put。 | 外部符号 | — |
| [0x114e30](0x114e30.c) | \`addAction\` | 添加 Action。 | 已注释 | — |
| [0x114e40](0x114e40.c) | \`wtiConstruct\` | 将调用转交给 wtiConstruct，不传入参数。 | 已注释 | — |
| [0x114e50](0x114e50.c) | \`glblClassInit\` | 将调用转交给 glblClassInit，不传入参数。 | 已注释 | — |
| [0x114e60](0x114e60.c) | \`rsgcryEncrypt\` | 将调用转交给 rsgcryEncrypt，不传入参数。 | 已注释 | — |
| [0x114e70](0x114e70.c) | \`&lt;EXTERNAL&gt;::calloc\` | 将调用转发给外部函数 calloc，用于分配清零的内存。 | 外部符号 | 调用约定未知 |
| [0x114e80](0x114e80.c) | \`srUtilStrDup\` | 将调用转交给 srUtilStrDup，不传入参数。 | 已注释 | — |
| [0x114e90](0x114e90.c) | \`glblDoneLoadCnf\` | 将调用转交给 glblDoneLoadCnf，不传入参数。 | 已注释 | — |
| [0x114ea0](0x114ea0.c) | \`hashtable\_insert\` | 将调用转交给 hashtable\_insert，不传入参数。 | 已注释 | — |
| [0x114eb0](0x114eb0.c) | \`&lt;EXTERNAL&gt;::es\_addBuf\` | 将调用转发给外部函数 es\_addBuf。 | 外部符号 | — |
| [0x114ec0](0x114ec0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x114ed0](0x114ed0.c) | \`confClassExit\` | 将调用转交给 confClassExit，不传入参数。 | 已注释 | — |
| [0x114ee0](0x114ee0.c) | \`regCfSysLineHdlr2\` | 将调用转交给 regCfSysLineHdlr2，不传入参数。 | 已注释 | — |
| [0x114ef0](0x114ef0.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 将调用转发给外部函数 bsearch。 | 外部符号 | 调用约定未知 |
| [0x114f00](0x114f00.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 将调用转发给外部函数 strcasecmp。 | 外部符号 | 调用约定未知 |
| [0x114f10](0x114f10.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x114f20](0x114f20.c) | \`wtpSetState\` | 将调用转交给 wtpSetState，不传入参数。 | 已注释 | — |
| [0x114f30](0x114f30.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int64\` | 将调用转发给外部函数 fjson\_object\_get\_int64。 | 外部符号 | — |
| [0x114f40](0x114f40.c) | \`tplPrintList\` | 将调用转交给 tplPrintList，不传入参数。 | 已注释 | — |
| [0x114f50](0x114f50.c) | \`wtpSettoWrkShutdown\` | 将调用转交给 wtpSettoWrkShutdown，不传入参数。 | 已注释 | — |
| [0x114f60](0x114f60.c) | \`doEscape\` | 将调用转交给 doEscape，不传入参数。 | 已注释 | — |
| [0x114f70](0x114f70.c) | \`&lt;EXTERNAL&gt;::cnfSetLexFile\` | 将调用转发给外部函数 cnfSetLexFile。 | 外部符号 | — |
| [0x114f80](0x114f80.c) | \`wtpShutdownAll\` | 将调用转交给 wtpShutdownAll，不传入参数。 | 已注释 | — |
| [0x114f90](0x114f90.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x114fa0](0x114fa0.c) | \`llFind\` | 将调用转交给 llFind，不传入参数。 | 已注释 | — |
| [0x114fb0](0x114fb0.c) | \`parserClassInit\` | 将调用转交给 parserClassInit，不传入参数。 | 已注释 | — |
| [0x114fc0](0x114fc0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x114fd0](0x114fd0.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_open\` | 将调用转发给外部函数 gcry\_cipher\_open。 | 外部符号 | — |
| [0x114fe0](0x114fe0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x114ff0](0x114ff0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x115000](0x115000.c) | \`strmMultiFileSeek\` | 将调用转交给 strmMultiFileSeek，不传入参数。 | 已注释 | — |
| [0x115010](0x115010.c) | \`rulesetConstruct\` | 将调用转交给 rulesetConstruct，不传入参数。 | 已注释 | — |
| [0x115020](0x115020.c) | \`rsCStrTruncate\` | 将调用转交给 rsCStrTruncate，不传入参数。 | 已注释 | — |
| [0x115030](0x115030.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 将调用转发给外部函数 sigaction。 | 外部符号 | 调用约定未知 |
| [0x115040](0x115040.c) | \`rsCStrSzStrCmp\` | 将调用转交给 rsCStrSzStrCmp，不传入参数。 | 已注释 | — |
| [0x115050](0x115050.c) | \`cstrGetSzStrNoNULL\` | 将调用转交给 cstrGetSzStrNoNULL，不传入参数。 | 已注释 | — |
| [0x115060](0x115060.c) | \`rsCStrAppendStr\` | 将调用转交给 rsCStrAppendStr，不传入参数。 | 已注释 | — |
| [0x115070](0x115070.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 将调用转发给外部函数 pthread\_key\_create。 | 外部符号 | 调用约定未知 |
| [0x115080](0x115080.c) | \`rulesetClassExit\` | 将调用转交给 rulesetClassExit，不传入参数。 | 已注释 | — |
| [0x115090](0x115090.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_length\` | 将调用转发给外部函数 fjson\_object\_object\_length。 | 外部符号 | — |
| [0x1150a0](0x1150a0.c) | \`tplToArray\` | 将调用转交给 tplToArray，不传入参数。 | 已注释 | — |
| [0x1150b0](0x1150b0.c) | \`strmSettOperationsMode\` | 将调用转交给 strmSettOperationsMode，不传入参数。 | 已注释 | — |
| [0x1150c0](0x1150c0.c) | \`msgSetFromSockinfo\` | 将调用转交给 msgSetFromSockinfo，不传入参数。 | 已注释 | — |
| [0x1150d0](0x1150d0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1150e0](0x1150e0.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x1150f0](0x1150f0.c) | \`getProgramName\` | 将调用转交给 getProgramName，不传入参数。 | 已注释 | — |
| [0x115100](0x115100.c) | \`llGetNumElts\` | 将调用转交给 llGetNumElts，不传入参数。 | 已注释 | — |
| [0x115110](0x115110.c) | \`rsgcryCtxDel\` | 将调用转交给 rsgcryCtxDel，不传入参数。 | 已注释 | — |
| [0x115120](0x115120.c) | \`MsgSetTAG\` | 将调用转交给 MsgSetTAG，不传入参数。 | 已注释 | — |
| [0x115130](0x115130.c) | \`MsgSetStructuredData\` | 将调用转交给 MsgSetStructuredData，不传入参数。 | 已注释 | — |
| [0x115140](0x115140.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x115150](0x115150.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 将调用转发给外部函数 pthread\_setcancelstate。 | 外部符号 | 调用约定未知 |
| [0x115160](0x115160.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x115170](0x115170.c) | \`rsParsDestruct\` | 将调用转交给 rsParsDestruct，不传入参数。 | 已注释 | — |
| [0x115180](0x115180.c) | \`srUtilItoA\` | 将调用转交给 srUtilItoA，不传入参数。 | 已注释 | — |
| [0x115190](0x115190.c) | \`&lt;EXTERNAL&gt;::uuid\_generate\` | 将调用转发给外部函数 uuid\_generate。 | 外部符号 | — |
| [0x1151a0](0x1151a0.c) | \`&lt;EXTERNAL&gt;::cnfobjPrint\` | 将调用转发给外部函数 cnfobjPrint。 | 外部符号 | — |
| [0x1151b0](0x1151b0.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 将调用转发给外部函数 pthread\_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x1151c0](0x1151c0.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 将调用转发给外部函数 nvlstGetParams。 | 外部符号 | — |
| [0x1151d0](0x1151d0.c) | \`qqueueSetbSaveOnShutdown\` | 将调用转交给 qqueueSetbSaveOnShutdown，不传入参数。 | 已注释 | — |
| [0x1151e0](0x1151e0.c) | \`MsgSetRuleset\` | 将调用转交给 MsgSetRuleset，不传入参数。 | 已注释 | — |
| [0x1151f0](0x1151f0.c) | \`&lt;EXTERNAL&gt;::setgid\` | 将调用转发给外部函数 setgid。 | 外部符号 | 调用约定未知 |
| [0x115200](0x115200.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\_ext\` | 将调用转发给外部函数 fjson\_object\_to\_json\_string\_ext。 | 外部符号 | — |
| [0x115210](0x115210.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x115220](0x115220.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\` | 将调用转发给外部函数 fjson\_object\_object\_get。 | 外部符号 | — |
| [0x115230](0x115230.c) | \`&lt;EXTERNAL&gt;::logmsgInternal\` | 将调用转发给外部函数 logmsgInternal。 | 外部符号 | — |
| [0x115240](0x115240.c) | \`actionConstruct\` | 将调用转交给 actionConstruct，不传入参数。 | 已注释 | — |
| [0x115250](0x115250.c) | \`rsgcrySetMode\` | 将调用转交给 rsgcrySetMode，不传入参数。 | 已注释 | — |
| [0x115260](0x115260.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedpolicy\` | 将调用转发给外部函数 pthread\_attr\_setschedpolicy。 | 外部符号 | 调用约定未知 |
| [0x115270](0x115270.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_get\_algo\_blklen\` | 将调用转发给外部函数 gcry\_cipher\_get\_algo\_blklen。 | 外部符号 | — |
| [0x115280](0x115280.c) | \`cstrConvSzStrAndDestruct\` | 将调用转交给 cstrConvSzStrAndDestruct，不传入参数。 | 已注释 | — |
| [0x115290](0x115290.c) | \`wtpChkStopWrkr\` | 将调用转交给 wtpChkStopWrkr，不传入参数。 | 已注释 | — |
| [0x1152a0](0x1152a0.c) | \`&lt;EXTERNAL&gt;::malloc\_trim\` | 将调用转发给外部函数 malloc\_trim。 | 外部符号 | — |
| [0x1152b0](0x1152b0.c) | \`getWeek\` | 将调用转交给 getWeek，不传入参数。 | 已注释 | — |
| [0x1152c0](0x1152c0.c) | \`getTimeReported\` | 将调用转交给 getTimeReported，不传入参数。 | 已注释 | — |
| [0x1152d0](0x1152d0.c) | \`MsgSetInputName\` | 将调用转交给 MsgSetInputName，不传入参数。 | 已注释 | — |
| [0x1152e0](0x1152e0.c) | \`qqueueSetiDiscardSeverity\` | 将调用转交给 qqueueSetiDiscardSeverity，不传入参数。 | 已注释 | — |
| [0x1152f0](0x1152f0.c) | \`gcryGetKeyFromFile\` | 将调用转交给 gcryGetKeyFromFile，不传入参数。 | 已注释 | — |
| [0x115300](0x115300.c) | \`getPRI\` | 将调用转交给 getPRI，不传入参数。 | 已注释 | — |
| [0x115310](0x115310.c) | \`wtiWorker\` | 将调用转交给 wtiWorker，不传入参数。 | 已注释 | — |
| [0x115320](0x115320.c) | \`&lt;EXTERNAL&gt;::cnfexprEval\` | 将调用转发给外部函数 cnfexprEval。 | 外部符号 | — |
| [0x115330](0x115330.c) | \`objGetObjInterface\` | 将调用转交给 objGetObjInterface，不传入参数。 | 已注释 | — |
| [0x115340](0x115340.c) | \`cstrAppendCStr\` | 将调用转交给 cstrAppendCStr，不传入参数。 | 已注释 | — |
| [0x115350](0x115350.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x115360](0x115360.c) | \`MsgSetRcvFromIP\` | 将调用转交给 MsgSetRcvFromIP，不传入参数。 | 已注释 | — |
| [0x115370](0x115370.c) | \`hashtable\_iterator\_advance\` | 将调用转交给 hashtable\_iterator\_advance，不传入参数。 | 已注释 | — |
| [0x115380](0x115380.c) | \`msgGetJSONMESG\` | 将调用转交给 msgGetJSONMESG，不传入参数。 | 已注释 | — |
| [0x115390](0x115390.c) | \`MsgSetPROCID\` | 将调用转交给 MsgSetPROCID，不传入参数。 | 已注释 | — |
| [0x1153a0](0x1153a0.c) | \`getHOSTNAMELen\` | 将调用转交给 getHOSTNAMELen，不传入参数。 | 已注释 | — |
| [0x1153b0](0x1153b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x1153c0](0x1153c0.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 将调用转发给外部函数 getpwuid。 | 外部符号 | 调用约定未知 |
| [0x1153d0](0x1153d0.c) | \`gcryGetKeyFromProg\` | 将调用转交给 gcryGetKeyFromProg，不传入参数。 | 已注释 | — |
| [0x1153e0](0x1153e0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 将调用转发给外部函数 \_\_ctype\_b\_loc。 | 外部符号 | 调用约定未知 |
| [0x1153f0](0x1153f0.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 将调用转发给外部函数 pthread\_kill。 | 外部符号 | 调用约定未知 |
| [0x115400](0x115400.c) | \`qqueueSetiDeqtWinToHr\` | 将调用转交给 qqueueSetiDeqtWinToHr，不传入参数。 | 已注释 | — |
| [0x115410](0x115410.c) | \`actionWriteToAction\` | 将调用转交给 actionWriteToAction，不传入参数。 | 已注释 | — |
| [0x115420](0x115420.c) | \`qqueueSetiNumWorkerThreads\` | 将调用转交给 qqueueSetiNumWorkerThreads，不传入参数。 | 已注释 | — |
| [0x115430](0x115430.c) | \`strgenClassInit\` | 将调用转交给 strgenClassInit，不传入参数。 | 已注释 | — |
| [0x115440](0x115440.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 将调用转发给外部函数 setrlimit64。 | 外部符号 | 调用约定未知 |
| [0x115450](0x115450.c) | \`strmDebugOutBuf\` | 将调用转交给 strmDebugOutBuf，不传入参数。 | 已注释 | — |
| [0x115460](0x115460.c) | \`rsgcrySetKey\` | 将调用转交给 rsgcrySetKey，不传入参数。 | 已注释 | — |
| [0x115470](0x115470.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x115480](0x115480.c) | \`&lt;EXTERNAL&gt;::pthread\_getschedparam\` | 将调用转发给外部函数 pthread\_getschedparam。 | 外部符号 | 调用约定未知 |
| [0x115490](0x115490.c) | \`hashtable\_iterator\` | 将调用转交给 hashtable\_iterator，不传入参数。 | 已注释 | — |
| [0x1154a0](0x1154a0.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 将调用转发给外部函数 getgrnam\_r。 | 外部符号 | 调用约定未知 |
| [0x1154b0](0x1154b0.c) | \`wtpSetDbgHdr\` | 将调用转交给 wtpSetDbgHdr，不传入参数。 | 已注释 | — |
| [0x1154c0](0x1154c0.c) | \`execProg\` | 将调用转交给 execProg，不传入参数。 | 已注释 | — |
| [0x1154d0](0x1154d0.c) | \`hashtable\_count\` | 将调用转交给 hashtable\_count，不传入参数。 | 已注释 | — |
| [0x1154e0](0x1154e0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_is\_type\` | 将调用转发给外部函数 fjson\_object\_is\_type。 | 外部符号 | — |
| [0x1154f0](0x1154f0.c) | \`msgSetJSONFromVar\` | 将调用转交给 msgSetJSONFromVar，不传入参数。 | 已注释 | — |
| [0x115500](0x115500.c) | \`rsCStrConstructFromCStr\` | 将调用转交给 rsCStrConstructFromCStr，不传入参数。 | 已注释 | — |
| [0x115510](0x115510.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 将调用转发给外部函数 \_\_lxstat64。 | 外部符号 | 调用约定未知 |
| [0x115520](0x115520.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_setiv\` | 将调用转发给外部函数 gcry\_cipher\_setiv。 | 外部符号 | — |
| [0x115530](0x115530.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int\` | 将调用转发给外部函数 fjson\_object\_get\_int。 | 外部符号 | — |
| [0x115540](0x115540.c) | \`seedRandomNumber\` | 将调用转交给 seedRandomNumber，不传入参数。 | 已注释 | — |
| [0x115550](0x115550.c) | \`&lt;EXTERNAL&gt;::es\_addChar\` | 将调用转发给外部函数 es\_addChar。 | 外部符号 | — |
| [0x115560](0x115560.c) | \`MsgSetFlowControlType\` | 将调用转交给 MsgSetFlowControlType，不传入参数。 | 已注释 | — |
| [0x115570](0x115570.c) | \`qqueueEnqMsg\` | 将调用转交给 qqueueEnqMsg，不传入参数。 | 已注释 | — |
| [0x115580](0x115580.c) | \`jsonFind\` | 将调用转交给 jsonFind，不传入参数。 | 已注释 | — |
| [0x115590](0x115590.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 将调用转发给外部函数 pthread\_mutex\_trylock。 | 外部符号 | 调用约定未知 |
| [0x1155a0](0x1155a0.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromBuf\` | 将调用转发给外部函数 es\_newStrFromBuf。 | 外部符号 | — |
| [0x1155b0](0x1155b0.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 将调用转发给外部函数 pthread\_setspecific。 | 外部符号 | 调用约定未知 |
| [0x1155c0](0x1155c0.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x1155d0](0x1155d0.c) | \`rulesetClassInit\` | 将调用转交给 rulesetClassInit，不传入参数。 | 已注释 | — |
| [0x1155e0](0x1155e0.c) | \`errmsgClassInit\` | 将调用转交给 errmsgClassInit，不传入参数。 | 已注释 | — |
| [0x1155f0](0x1155f0.c) | \`&lt;EXTERNAL&gt;::stdlog\_open\` | 将调用转发给外部函数 stdlog\_open。 | 外部符号 | — |
| [0x115600](0x115600.c) | \`qqueueSetiDeqtWinFromHr\` | 将调用转交给 qqueueSetiDeqtWinFromHr，不传入参数。 | 已注释 | — |
| [0x115610](0x115610.c) | \`MsgAddRef\` | 将调用转交给 MsgAddRef，不传入参数。 | 已注释 | — |
| [0x115620](0x115620.c) | \`wtiNewIParam\` | 将调用转交给 wtiNewIParam，不传入参数。 | 已注释 | — |
| [0x115630](0x115630.c) | \`rsgcryInit\` | 将调用转交给 rsgcryInit，不传入参数。 | 已注释 | — |
| [0x115640](0x115640.c) | \`dbgprintf\` | 将调用转交给 dbgprintf，不传入参数。 | 已注释 | — |
| [0x115650](0x115650.c) | \`&lt;EXTERNAL&gt;::getgid\` | 将调用转发给外部函数 getgid。 | 外部符号 | 调用约定未知 |
| [0x115660](0x115660.c) | \`msgAddJSON\` | 将调用转交给 msgAddJSON，不传入参数。 | 已注释 | — |
| [0x115670](0x115670.c) | \`tplAddLine\` | 将调用转交给 tplAddLine，不传入参数。 | 已注释 | — |
| [0x115680](0x115680.c) | \`wtpSetpfGetDeqBatchSize\` | 将调用转交给 wtpSetpfGetDeqBatchSize，不传入参数。 | 已注释 | — |
| [0x115690](0x115690.c) | \`wtiSetState\` | 将调用转交给 wtiSetState，不传入参数。 | 已注释 | — |
| [0x1156a0](0x1156a0.c) | \`OMSRgetEntryCount\` | 将调用转交给 OMSRgetEntryCount，不传入参数。 | 已注释 | — |
| [0x1156b0](0x1156b0.c) | \`llFindAndDelete\` | 将调用转交给 llFindAndDelete，不传入参数。 | 已注释 | — |
| [0x1156c0](0x1156c0.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 将调用转发给外部函数 \_\_fxstat64。 | 外部符号 | 调用约定未知 |
| [0x1156d0](0x1156d0.c) | \`getJSONPropVal\` | 将调用转交给 getJSONPropVal，不传入参数。 | 已注释 | — |
| [0x1156e0](0x1156e0.c) | \`propNameToID\` | 将调用转交给 propNameToID，不传入参数。 | 已注释 | — |
| [0x1156f0](0x1156f0.c) | \`actionCommitAllDirect\` | 将调用转交给 actionCommitAllDirect，不传入参数。 | 已注释 | — |
| [0x115700](0x115700.c) | \`&lt;EXTERNAL&gt;::cnfobjDestruct\` | 将调用转发给外部函数 cnfobjDestruct。 | 外部符号 | — |
| [0x115710](0x115710.c) | \`qqueueSetFilePrefix\` | 将调用转交给 qqueueSetFilePrefix，不传入参数。 | 已注释 | — |
| [0x115720](0x115720.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 将调用转发给外部函数 dlerror。 | 外部符号 | — |
| [0x115730](0x115730.c) | \`wtpSetpfRateLimiter\` | 将调用转交给 wtpSetpfRateLimiter，不传入参数。 | 已注释 | — |
| [0x115740](0x115740.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x115750](0x115750.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_boolean\` | 将调用转发给外部函数 fjson\_object\_new\_boolean。 | 外部符号 | — |
| [0x115760](0x115760.c) | \`unregCfSysLineHdlrs4Owner\` | 将调用转交给 unregCfSysLineHdlrs4Owner，不传入参数。 | 已注释 | — |
| [0x115770](0x115770.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 将调用转发给外部函数 vasprintf。 | 外部符号 | 调用约定未知 |
| [0x115780](0x115780.c) | \`ochAddLine\` | 将调用转交给 ochAddLine，不传入参数。 | 已注释 | — |
| [0x115790](0x115790.c) | \`addModToCnfList\` | 添加 ModToCnfList。 | 已注释 | — |
| [0x1157a0](0x1157a0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x1157b0](0x1157b0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_value\` | 将调用转发给外部函数 fjson\_object\_iter\_peek\_value。 | 外部符号 | — |
| [0x1157c0](0x1157c0.c) | \`glblClassExit\` | 将调用转交给 glblClassExit，不传入参数。 | 已注释 | — |
| [0x1157d0](0x1157d0.c) | \`rsCStrAppendStrWithLen\` | 将调用转交给 rsCStrAppendStrWithLen，不传入参数。 | 已注释 | — |
| [0x1157e0](0x1157e0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_double\` | 将调用转发给外部函数 fjson\_object\_get\_double。 | 外部符号 | — |
| [0x1157f0](0x1157f0.c) | \`MsgSetMSGoffs\` | 将调用转交给 MsgSetMSGoffs，不传入参数。 | 已注释 | — |
| [0x115800](0x115800.c) | \`wtpSetpfObjProcessed\` | 将调用转交给 wtpSetpfObjProcessed，不传入参数。 | 已注释 | — |
| [0x115810](0x115810.c) | \`create\_hashtable\` | 创建 hashtable。 | 已注释 | — |
| [0x115820](0x115820.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x115830](0x115830.c) | \`strmDestruct\` | 将调用转交给 strmDestruct，不传入参数。 | 已注释 | — |
| [0x115840](0x115840.c) | \`getAPPNAME\` | 将调用转交给 getAPPNAME，不传入参数。 | 已注释 | — |
| [0x115850](0x115850.c) | \`&lt;EXTERNAL&gt;::varDelete\` | 将调用转发给外部函数 varDelete。 | 外部符号 | — |
| [0x115860](0x115860.c) | \`dbgoprint\` | 将调用转交给 dbgoprint，不传入参数。 | 已注释 | — |
| [0x115870](0x115870.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_string\` | 将调用转发给外部函数 fjson\_object\_get\_string。 | 外部符号 | — |
| [0x115880](0x115880.c) | \`confClassInit\` | 将调用转交给 confClassInit，不传入参数。 | 已注释 | — |
| [0x115890](0x115890.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 将调用转发给外部函数 dlsym。 | 外部符号 | — |
| [0x1158a0](0x1158a0.c) | \`&lt;EXTERNAL&gt;::pthread\_setname\_np\` | 将调用转发给外部函数 pthread\_setname\_np。 | 外部符号 | 调用约定未知 |
| [0x1158b0](0x1158b0.c) | \`&lt;EXTERNAL&gt;::execve\` | 将调用转发给外部函数 execve。 | 外部符号 | 调用约定未知 |
| [0x1158c0](0x1158c0.c) | \`objClassExit\` | 将调用转交给 objClassExit，不传入参数。 | 已注释 | — |
| [0x1158d0](0x1158d0.c) | \`dbgSetThrdName\` | 将调用转交给 dbgSetThrdName，不传入参数。 | 已注释 | — |
| [0x1158e0](0x1158e0.c) | \`timeConvertToUTC\` | 将调用转交给 timeConvertToUTC，不传入参数。 | 已注释 | — |
| [0x1158f0](0x1158f0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 将调用转发给外部函数 pthread\_key\_delete。 | 外部符号 | 调用约定未知 |
| [0x115900](0x115900.c) | \`&lt;EXTERNAL&gt;::rename\` | 将调用转发给外部函数 rename。 | 外部符号 | 调用约定未知 |
| [0x115910](0x115910.c) | \`qqueueApplyCnfParam\` | 将调用转交给 qqueueApplyCnfParam，不传入参数。 | 已注释 | — |
| [0x115920](0x115920.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_get\_algo\_keylen\` | 将调用转发给外部函数 gcry\_cipher\_get\_algo\_keylen。 | 外部符号 | — |
| [0x115930](0x115930.c) | \`getMSGLen\` | 将调用转交给 getMSGLen，不传入参数。 | 已注释 | — |
| [0x115940](0x115940.c) | \`glblDestructMainqCnfObj\` | 将调用转交给 glblDestructMainqCnfObj，不传入参数。 | 已注释 | — |
| [0x115950](0x115950.c) | \`parsInt\` | 将调用转交给 parsInt，不传入参数。 | 已注释 | — |
| [0x115960](0x115960.c) | \`wtpConstruct\` | 将调用转交给 wtpConstruct，不传入参数。 | 已注释 | — |
| [0x115970](0x115970.c) | \`dbgPrintAllDebugInfo\` | 将调用转交给 dbgPrintAllDebugInfo，不传入参数。 | 已注释 | — |
| [0x115980](0x115980.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 将调用转发给外部函数 fcntl。 | 外部符号 | 调用约定未知 |
| [0x115990](0x115990.c) | \`&lt;EXTERNAL&gt;::cnfstmtPrintOnly\` | 将调用转发给外部函数 cnfstmtPrintOnly。 | 外部符号 | — |
| [0x1159a0](0x1159a0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x1159b0](0x1159b0.c) | \`rsgcrySetAlgo\` | 将调用转交给 rsgcrySetAlgo，不传入参数。 | 已注释 | — |
| [0x1159c0](0x1159c0.c) | \`&lt;EXTERNAL&gt;::setgroups\` | 将调用转发给外部函数 setgroups。 | 外部符号 | 调用约定未知 |
| [0x1159d0](0x1159d0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_del\` | 将调用转发给外部函数 fjson\_object\_object\_del。 | 外部符号 | — |
| [0x1159e0](0x1159e0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x1159f0](0x1159f0.c) | \`rsParsAssignString\` | 将调用转交给 rsParsAssignString，不传入参数。 | 已注释 | — |
| [0x115a00](0x115a00.c) | \`&lt;EXTERNAL&gt;::multiSubmitMsg2\` | 将调用转发给外部函数 multiSubmitMsg2。 | 外部符号 | — |
| [0x115a10](0x115a10.c) | \`propClassExit\` | 将调用转交给 propClassExit，不传入参数。 | 已注释 | — |
| [0x115a20](0x115a20.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_equal\` | 将调用转发给外部函数 fjson\_object\_iter\_equal。 | 外部符号 | — |
| [0x115a30](0x115a30.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_parse\_ex\` | 将调用转发给外部函数 fjson\_tokener\_parse\_ex。 | 外部符号 | — |
| [0x115a40](0x115a40.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_decrypt\` | 将调用转发给外部函数 gcry\_cipher\_decrypt。 | 外部符号 | — |
| [0x115a50](0x115a50.c) | \`msgPropDescrDestruct\` | 将调用转交给 msgPropDescrDestruct，不传入参数。 | 已注释 | — |
| [0x115a60](0x115a60.c) | \`rulesetOptimizeAll\` | 将调用转交给 rulesetOptimizeAll，不传入参数。 | 已注释 | — |
| [0x115a70](0x115a70.c) | \`tplLastStaticInit\` | 将调用转交给 tplLastStaticInit，不传入参数。 | 已注释 | — |
| [0x115a80](0x115a80.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_add\` | 将调用转发给外部函数 fjson\_object\_array\_add。 | 外部符号 | — |
| [0x115a90](0x115a90.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_error\_desc\` | 将调用转发给外部函数 fjson\_tokener\_error\_desc。 | 外部符号 | — |
| [0x115aa0](0x115aa0.c) | \`tplFind\` | 将调用转交给 tplFind，不传入参数。 | 已注释 | — |
| [0x115ab0](0x115ab0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x115ac0](0x115ac0.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x115ad0](0x115ad0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x115ae0](0x115ae0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x115af0](0x115af0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 将调用转发给外部函数 fjson\_object\_new\_object。 | 外部符号 | — |
| [0x115b00](0x115b00.c) | \`msgGetJSONPropJSON\` | 将调用转交给 msgGetJSONPropJSON，不传入参数。 | 已注释 | — |
| [0x115b10](0x115b10.c) | \`&lt;EXTERNAL&gt;::strncat\` | 将调用转发给外部函数 strncat。 | 外部符号 | 调用约定未知 |
| [0x115b20](0x115b20.c) | \`&lt;EXTERNAL&gt;::cnfexprEvalCollection\` | 将调用转发给外部函数 cnfexprEvalCollection。 | 外部符号 | — |
| [0x115b30](0x115b30.c) | \`msgClassInit\` | 将调用转交给 msgClassInit，不传入参数。 | 已注释 | — |
| [0x115b40](0x115b40.c) | \`parser\_errmsg\` | 将调用转交给 parser\_errmsg，不传入参数。 | 已注释 | — |
| [0x115b50](0x115b50.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 将调用转发给外部函数 unsetenv。 | 外部符号 | 调用约定未知 |
| [0x115b60](0x115b60.c) | \`dynstats\_initCnf\` | 将调用转交给 dynstats\_initCnf，不传入参数。 | 已注释 | — |
| [0x115b70](0x115b70.c) | \`getPROCID\` | 将调用转交给 getPROCID，不传入参数。 | 已注释 | — |
| [0x115b80](0x115b80.c) | \`&lt;EXTERNAL&gt;::nvlstChkUnused\` | 将调用转发给外部函数 nvlstChkUnused。 | 外部符号 | — |
| [0x115b90](0x115b90.c) | \`dbgOutputTID\` | 将调用转交给 dbgOutputTID，不传入参数。 | 已注释 | — |
| [0x115ba0](0x115ba0.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x115bb0](0x115bb0.c) | \`qqueueSetDefaultsActionQueue\` | 将调用转交给 qqueueSetDefaultsActionQueue，不传入参数。 | 已注释 | — |
| [0x115bc0](0x115bc0.c) | \`lmcry\_gcryClassInit\` | 将调用转交给 lmcry\_gcryClassInit，不传入参数。 | 已注释 | — |
| [0x115bd0](0x115bd0.c) | \`dbgPrintCfSysLineHandlers\` | 将调用转交给 dbgPrintCfSysLineHandlers，不传入参数。 | 已注释 | — |
| [0x115be0](0x115be0.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_free\` | 将调用转发给外部函数 fjson\_tokener\_free。 | 外部符号 | — |
| [0x115bf0](0x115bf0.c) | \`msgDestruct\` | 将调用转交给 msgDestruct，不传入参数。 | 已注释 | — |
| [0x115c00](0x115c00.c) | \`qqueueSetbSyncQueueFiles\` | 将调用转交给 qqueueSetbSyncQueueFiles，不传入参数。 | 已注释 | — |
| [0x115c10](0x115c10.c) | \`&lt;EXTERNAL&gt;::tellLexEndParsing\` | 将调用转发给外部函数 tellLexEndParsing。 | 外部符号 | — |
| [0x115c20](0x115c20.c) | \`getTAG\` | 将调用转交给 getTAG，不传入参数。 | 已注释 | — |
| [0x115c30](0x115c30.c) | \`propConstruct\` | 将调用转交给 propConstruct，不传入参数。 | 已注释 | — |
| [0x115c40](0x115c40.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 将调用转发给外部函数 getaddrinfo。 | 外部符号 | 调用约定未知 |
| [0x115c50](0x115c50.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x115c60](0x115c60.c) | \`qqueueSettoActShutdown\` | 将调用转交给 qqueueSettoActShutdown，不传入参数。 | 已注释 | — |
| [0x115c70](0x115c70.c) | \`actionSetGlobalResumeInterval\` | 将调用转交给 actionSetGlobalResumeInterval，不传入参数。 | 已注释 | — |
| [0x115c80](0x115c80.c) | \`&lt;EXTERNAL&gt;::isatty\` | 将调用转发给外部函数 isatty。 | 外部符号 | 调用约定未知 |
| [0x115c90](0x115c90.c) | \`qqueueSetiMinMsgsPerWrkr\` | 将调用转交给 qqueueSetiMinMsgsPerWrkr，不传入参数。 | 已注释 | — |
| [0x115ca0](0x115ca0.c) | \`qqueueSetiDiscardMrk\` | 将调用转交给 qqueueSetiDiscardMrk，不传入参数。 | 已注释 | — |
| [0x115cb0](0x115cb0.c) | \`lookupTableDefProcessCnf\` | 将调用转交给 lookupTableDefProcessCnf，不传入参数。 | 已注释 | — |
| [0x115cc0](0x115cc0.c) | \`getMSG\` | 将调用转交给 getMSG，不传入参数。 | 已注释 | — |
| [0x115cd0](0x115cd0.c) | \`qqueueSetMaxFileSize\` | 将调用转交给 qqueueSetMaxFileSize，不传入参数。 | 已注释 | — |
| [0x115ce0](0x115ce0.c) | \`readyModForCnf\` | 将调用转交给 readyModForCnf，不传入参数。 | 已注释 | — |
| [0x115cf0](0x115cf0.c) | \`thrdTerminate\` | 将调用转交给 thrdTerminate，不传入参数。 | 已注释 | — |
| [0x115d00](0x115d00.c) | \`&lt;EXTERNAL&gt;::open64\` | 将调用转发给外部函数 open64。 | 外部符号 | 调用约定未知 |
| [0x115d10](0x115d10.c) | \`&lt;EXTERNAL&gt;::es\_unescapeStr\` | 将调用转发给外部函数 es\_unescapeStr。 | 外部符号 | — |
| [0x115d20](0x115d20.c) | \`qqueueSettoWrkShutdown\` | 将调用转交给 qqueueSettoWrkShutdown，不传入参数。 | 已注释 | — |
| [0x115d30](0x115d30.c) | \`cstrConstruct\` | 将调用转交给 cstrConstruct，不传入参数。 | 已注释 | — |
| [0x115d40](0x115d40.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 将调用转发给外部函数 pthread\_mutexattr\_init。 | 外部符号 | 调用约定未知 |
| [0x115d50](0x115d50.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x115d60](0x115d60.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 将调用转发给外部函数 cnfparamsPrint。 | 外部符号 | — |
| [0x115d70](0x115d70.c) | \`parserConstruct\` | 将调用转交给 parserConstruct，不传入参数。 | 已注释 | — |
| [0x115d80](0x115d80.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 将调用转发给外部函数 cnfparamvalsDestruct。 | 外部符号 | — |
| [0x115d90](0x115d90.c) | \`lookupClassInit\` | 将调用转交给 lookupClassInit，不传入参数。 | 已注释 | — |
| [0x115da0](0x115da0.c) | \`timeoutVal\` | 将调用转交给 timeoutVal，不传入参数。 | 已注释 | — |
| [0x115db0](0x115db0.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x115dc0](0x115dc0.c) | \`MsgSetAPPNAME\` | 将调用转交给 MsgSetAPPNAME，不传入参数。 | 已注释 | — |
| [0x115dd0](0x115dd0.c) | \`MsgGetSeverity\` | 将调用转交给 MsgGetSeverity，不传入参数。 | 已注释 | — |
| [0x115de0](0x115de0.c) | \`wtpDestruct\` | 将调用转交给 wtpDestruct，不传入参数。 | 已注释 | — |
| [0x115df0](0x115df0.c) | \`wtpSetpUsr\` | 将调用转交给 wtpSetpUsr，不传入参数。 | 已注释 | — |
| [0x115e00](0x115e00.c) | \`msgConstructWithTime\` | 将调用转交给 msgConstructWithTime，不传入参数。 | 已注释 | — |
| [0x115e10](0x115e10.c) | \`&lt;EXTERNAL&gt;::srandom\` | 将调用转发给外部函数 srandom。 | 外部符号 | 调用约定未知 |
| [0x115e20](0x115e20.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x115e30](0x115e30.c) | \`strmSetiMaxFileSize\` | 将调用转交给 strmSetiMaxFileSize，不传入参数。 | 已注释 | — |
| [0x115e40](0x115e40.c) | \`rsgcryExit\` | 将调用转交给 rsgcryExit，不传入参数。 | 已注释 | — |
| [0x115e50](0x115e50.c) | \`&lt;EXTERNAL&gt;::writev\` | 将调用转发给外部函数 writev。 | 外部符号 | 调用约定未知 |
| [0x115e60](0x115e60.c) | \`&lt;EXTERNAL&gt;::regexec\` | 将调用转发给外部函数 regexec。 | 外部符号 | 调用约定未知 |
| [0x115e70](0x115e70.c) | \`wtpSetpfChkStopWrkr\` | 将调用转交给 wtpSetpfChkStopWrkr，不传入参数。 | 已注释 | — |
| [0x115e80](0x115e80.c) | \`llDestroy\` | 将调用转交给 llDestroy，不传入参数。 | 已注释 | — |
| [0x115e90](0x115e90.c) | \`cflineParseTemplateName\` | 将调用转交给 cflineParseTemplateName，不传入参数。 | 已注释 | — |
| [0x115ea0](0x115ea0.c) | \`wtiSetpWtp\` | 将调用转交给 wtiSetpWtp，不传入参数。 | 已注释 | — |
| [0x115eb0](0x115eb0.c) | \`glblFindTimezoneInfo\` | 将调用转交给 glblFindTimezoneInfo，不传入参数。 | 已注释 | — |
| [0x115ec0](0x115ec0.c) | \`propDestruct\` | 将调用转交给 propDestruct，不传入参数。 | 已注释 | — |
| [0x115ed0](0x115ed0.c) | \`wtiGetState\` | 将调用转交给 wtiGetState，不传入参数。 | 已注释 | — |
| [0x115ee0](0x115ee0.c) | \`&lt;EXTERNAL&gt;::mq\_getattr\` | 将调用转发给外部函数 mq\_getattr。 | 外部符号 | 调用约定未知 |
| [0x115ef0](0x115ef0.c) | \`&lt;EXTERNAL&gt;::cnfparamGetIdx\` | 将调用转发给外部函数 cnfparamGetIdx。 | 外部符号 | — |
| [0x115f00](0x115f00.c) | \`qqueueSetiDeqSlowdown\` | 将调用转交给 qqueueSetiDeqSlowdown，不传入参数。 | 已注释 | — |
| [0x115f10](0x115f10.c) | \`&lt;EXTERNAL&gt;::dup2\` | 将调用转发给外部函数 dup2。 | 外部符号 | 调用约定未知 |
| [0x115f20](0x115f20.c) | \`varClassInit\` | 将调用转交给 varClassInit，不传入参数。 | 已注释 | — |
| [0x115f30](0x115f30.c) | \`lmcry\_gcryClassExit\` | 将调用转交给 lmcry\_gcryClassExit，不传入参数。 | 已注释 | — |
| [0x115f40](0x115f40.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x115f50](0x115f50.c) | \`getWeekdayNbr\` | 将调用转交给 getWeekdayNbr，不传入参数。 | 已注释 | — |
| [0x115f60](0x115f60.c) | \`qqueueSetsizeOnDiskMax\` | 将调用转交给 qqueueSetsizeOnDiskMax，不传入参数。 | 已注释 | — |
| [0x115f70](0x115f70.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 将调用转发给外部函数 sigaddset。 | 外部符号 | 调用约定未知 |
| [0x115f80](0x115f80.c) | \`objDeserializeWithMethods\` | 将调用转交给 objDeserializeWithMethods，不传入参数。 | 已注释 | — |
| [0x115f90](0x115f90.c) | \`dynstatsClassInit\` | 将调用转交给 dynstatsClassInit，不传入参数。 | 已注释 | — |
| [0x115fa0](0x115fa0.c) | \`OMSRgetEntry\` | 将调用转交给 OMSRgetEntry，不传入参数。 | 已注释 | — |
| [0x115fb0](0x115fb0.c) | \`getHOSTNAME\` | 将调用转交给 getHOSTNAME，不传入参数。 | 已注释 | — |
| [0x115fc0](0x115fc0.c) | \`&lt;EXTERNAL&gt;::cnfstmtPrint\` | 将调用转发给外部函数 cnfstmtPrint。 | 外部符号 | — |
| [0x115fd0](0x115fd0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_next\` | 将调用转发给外部函数 fjson\_object\_iter\_next。 | 外部符号 | — |
| [0x115fe0](0x115fe0.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x115ff0](0x115ff0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x116000](0x116000.c) | \`&lt;EXTERNAL&gt;::umask\` | 将调用转发给外部函数 umask。 | 外部符号 | 调用约定未知 |
| [0x116010](0x116010.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_close\` | 将调用转发给外部函数 gcry\_cipher\_close。 | 外部符号 | — |
| [0x116020](0x116020.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x116030](0x116030.c) | \`&lt;EXTERNAL&gt;::createMainQueue\` | 将调用转发给外部函数 createMainQueue。 | 外部符号 | — |
| [0x116040](0x116040.c) | \`rsParsConstruct\` | 将调用转交给 rsParsConstruct，不传入参数。 | 已注释 | — |
| [0x116050](0x116050.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x116060](0x116060.c) | \`&lt;EXTERNAL&gt;::execlp\` | 将调用转发给外部函数 execlp。 | 外部符号 | 调用约定未知 |
| [0x116070](0x116070.c) | \`llInit\` | 将调用转交给 llInit，不传入参数。 | 已注释 | — |
| [0x116080](0x116080.c) | \`wtiWakeupThrd\` | 将调用转交给 wtiWakeupThrd，不传入参数。 | 已注释 | — |
| [0x116090](0x116090.c) | \`tplProcessCnf\` | 将调用转交给 tplProcessCnf，不传入参数。 | 已注释 | — |
| [0x1160a0](0x1160a0.c) | \`rsCStrSetSzStr\` | 将调用转交给 rsCStrSetSzStr，不传入参数。 | 已注释 | — |
| [0x1160b0](0x1160b0.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x1160c0](0x1160c0.c) | \`rulesetDestruct\` | 将调用转交给 rulesetDestruct，不传入参数。 | 已注释 | — |
| [0x1160d0](0x1160d0.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x1160e0](0x1160e0.c) | \`rsgcryDecrypt\` | 将调用转交给 rsgcryDecrypt，不传入参数。 | 已注释 | — |
| [0x1160f0](0x1160f0.c) | \`&lt;EXTERNAL&gt;::alarm\` | 将调用转发给外部函数 alarm。 | 外部符号 | 调用约定未知 |
| [0x116100](0x116100.c) | \`&lt;EXTERNAL&gt;::chown\` | 将调用转发给外部函数 chown。 | 外部符号 | 调用约定未知 |
| [0x116110](0x116110.c) | \`msgDelJSON\` | 将调用转交给 msgDelJSON，不传入参数。 | 已注释 | — |
| [0x116120](0x116120.c) | \`strmConstruct\` | 将调用转交给 strmConstruct，不传入参数。 | 已注释 | — |
| [0x116130](0x116130.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x116140](0x116140.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_tryrdlock\` | 将调用转发给外部函数 pthread\_rwlock\_tryrdlock。 | 外部符号 | 调用约定未知 |
| [0x116150](0x116150.c) | \`&lt;EXTERNAL&gt;::syscall\` | 将调用转发给外部函数 syscall。 | 外部符号 | 调用约定未知 |
| [0x116160](0x116160.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 将调用转发给外部函数 getsockname。 | 外部符号 | 调用约定未知 |
| [0x116170](0x116170.c) | \`actionDestruct\` | 将调用转交给 actionDestruct，不传入参数。 | 已注释 | — |
| [0x116180](0x116180.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedparam\` | 将调用转发给外部函数 pthread\_attr\_setschedparam。 | 外部符号 | 调用约定未知 |
| [0x116190](0x116190.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 将调用转发给外部函数 pthread\_cancel。 | 外部符号 | 调用约定未知 |
| [0x1161a0](0x1161a0.c) | \`ochPrintList\` | 将调用转交给 ochPrintList，不传入参数。 | 已注释 | — |
| [0x1161b0](0x1161b0.c) | \`printParserList\` | 将调用转交给 printParserList，不传入参数。 | 已注释 | — |
| [0x1161c0](0x1161c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1161d0](0x1161d0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 将调用转发给外部函数 waitpid。 | 外部符号 | 调用约定未知 |
| [0x1161e0](0x1161e0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x1161f0](0x1161f0.c) | \`qqueueSetiLowWtrMrk\` | 将调用转交给 qqueueSetiLowWtrMrk，不传入参数。 | 已注释 | — |
| [0x116200](0x116200.c) | \`&lt;EXTERNAL&gt;::stdlog\_init\` | 将调用转发给外部函数 stdlog\_init。 | 外部符号 | — |
| [0x116210](0x116210.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x116220](0x116220.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsIsSet\` | 将调用转发给外部函数 cnfparamvalsIsSet。 | 外部符号 | — |
| [0x116230](0x116230.c) | \`MsgGetProp\` | 将调用转交给 MsgGetProp，不传入参数。 | 已注释 | — |
| [0x116240](0x116240.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 将调用转发给外部函数 fprintf，用于向文件流写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x116250](0x116250.c) | \`rsgcryAlgoname2Algo\` | 将调用转交给 rsgcryAlgoname2Algo，不传入参数。 | 已注释 | — |
| [0x116260](0x116260.c) | \`MsgGetStructuredData\` | 将调用转交给 MsgGetStructuredData，不传入参数。 | 已注释 | — |
| [0x116270](0x116270.c) | \`parser\_warnmsg\` | 将调用转交给 parser\_warnmsg，不传入参数。 | 已注释 | — |
| [0x116280](0x116280.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 将调用转发给外部函数 pthread\_cond\_timedwait。 | 外部符号 | 调用约定未知 |
| [0x116290](0x116290.c) | \`&lt;EXTERNAL&gt;::gcry\_strsource\` | 将调用转发给外部函数 gcry\_strsource。 | 外部符号 | — |
| [0x1162a0](0x1162a0.c) | \`strInit\` | 将调用转交给 strInit，不传入参数。 | 已注释 | — |
| [0x1162b0](0x1162b0.c) | \`qqueueDbgPrint\` | 将调用转交给 qqueueDbgPrint，不传入参数。 | 已注释 | — |
| [0x1162c0](0x1162c0.c) | \`processCfSysLineCommand\` | 将调用转交给 processCfSysLineCommand，不传入参数。 | 已注释 | — |
| [0x1162d0](0x1162d0.c) | \`wtiSetDbgHdr\` | 将调用转交给 wtiSetDbgHdr，不传入参数。 | 已注释 | — |
| [0x1162e0](0x1162e0.c) | \`qqueueSettoQShutdown\` | 将调用转交给 qqueueSettoQShutdown，不传入参数。 | 已注释 | — |
| [0x1162f0](0x1162f0.c) | \`gcryCtxNew\` | 将调用转交给 gcryCtxNew，不传入参数。 | 已注释 | — |
| [0x116300](0x116300.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x116318](0x116318.c) | \`FUN\_00116318\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x116348](0x116348.c) | \`FUN\_00116348\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x116380](0x116380.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00116318。 | 未确认 | — |
| [0x1163c8](0x1163c8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1163f4](0x1163f4.c) | \`lmcry\_gcryQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 3。 | 未确认 | — |
| [0x11649c](0x11649c.c) | \`lmcry\_gcryDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1164ec](0x1164ec.c) | \`FUN\_001164ec\` | 功能未能确认；可见对 gcryfileDestruct 的调用。 | 未确认 | — |
| [0x11650c](0x11650c.c) | \`FUN\_0011650c\` | 功能未能确认；可见对 dbgprintf、rsgcryInitCrypt 的调用。 | 未确认 | — |
| [0x116640](0x116640.c) | \`FUN\_00116640\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x116a5c](0x116a5c.c) | \`lmcry\_gcryConstruct\` | 功能未能确认；可见对 calloc、gcryCtxNew 的调用。 | 未确认 | — |
| [0x116ab0](0x116ab0.c) | \`lmcry\_gcryClassExit\` | 功能未能确认；可见对 rsgcryExit 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x116b20](0x116b20.c) | \`FUN\_00116b20\` | 功能未能确认；可见对 lmcry\_gcryClassExit 的调用。 | 未确认 | — |
| [0x116b38](0x116b38.c) | \`lmcry\_gcryClassInit\` | 功能未能确认；可见对 rsgcryInit 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x116c38](0x116c38.c) | \`modInit\` | 功能未能确认；可见对 lmcry\_gcryClassInit 的调用。 | 未确认 | — |
| [0x116cd0](0x116cd0.c) | \`FUN\_00116cd0\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x116d58](0x116d58.c) | \`FUN\_00116d58\` | 功能未能确认；函数体调用了 FUN\_00116cd0。 | 未确认 | — |
| [0x116e2c](0x116e2c.c) | \`FUN\_00116e2c\` | 功能未能确认；可见对 strcmp、strlen 的调用。 | 未确认 | — |
| [0x116f88](0x116f88.c) | \`FUN\_00116f88\` | 功能未能确认；可见对 strcmp、atoll 的调用。 | 未确认 | — |
| [0x11701c](0x11701c.c) | \`FUN\_0011701c\` | 功能未能确认；可见对 writev、dbgprintf 的调用。 | 未确认 | — |
| [0x1170d4](0x1170d4.c) | \`FUN\_001170d4\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x117178](0x117178.c) | \`FUN\_00117178\` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x117290](0x117290.c) | \`FUN\_00117290\` | 功能未能确认；可见对 gcry\_cipher\_open、gcry\_cipher\_setkey 的调用。 | 未确认 | — |
| [0x11758c](0x11758c.c) | \`rsgcryAlgoname2Algo\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11779c](0x11779c.c) | \`rsgcryModename2Mode\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11785c](0x11785c.c) | \`gcryfileGetBytesLeftInBlock\` | 功能未能确认；可见对 dbgprintf、gcry\_cipher\_close 的调用。 | 未确认 | — |
| [0x1178f4](0x1178f4.c) | \`gcryfileDeleteState\` | 功能未能确认；可见对 snprintf、dbgprintf 的调用。 | 未确认 | — |
| [0x117960](0x117960.c) | \`gcryCtxNew\` | 调用 calloc 分配清零的内存。 | 已注释 | — |
| [0x117988](0x117988.c) | \`gcryfileDestruct\` | 功能未能确认；可见对 dbgprintf、snprintf 的调用。 | 未确认 | — |
| [0x117aa8](0x117aa8.c) | \`rsgcryCtxDel\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x117ab4](0x117ab4.c) | \`rsgcrySetKey\` | 功能未能确认；可见对 gcry\_cipher\_get\_algo\_keylen、memcpy 的调用。 | 未确认 | — |
| [0x117b20](0x117b20.c) | \`rsgcrySetMode\` | 功能未能确认；可见对 rsgcryModename2Mode 的调用。 | 未确认 | — |
| [0x117b58](0x117b58.c) | \`rsgcrySetAlgo\` | 功能未能确认；可见对 rsgcryAlgoname2Algo 的调用。 | 未确认 | — |
| [0x117b90](0x117b90.c) | \`rsgcryInitCrypt\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x117c5c](0x117c5c.c) | \`rsgcryEncrypt\` | 功能未能确认；可见对 dbgprintf、gcry\_cipher\_encrypt 的调用。 | 未确认 | — |
| [0x117d40](0x117d40.c) | \`rsgcryDecrypt\` | 功能未能确认；可见对 gcry\_cipher\_decrypt、strlen 的调用。 | 未确认 | — |
| [0x117e40](0x117e40.c) | \`rsgcryInit\` | 直接返回常量 0。 | 已注释 | — |
| [0x117e48](0x117e48.c) | \`rsgcryExit\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x117e4c](0x117e4c.c) | \`FUN\_00117e4c\` | 功能未能确认；可见对 read 的调用。 | 未确认 | — |
| [0x117ebc](0x117ebc.c) | \`gcryGetKeyFromFile\` | 功能未能确认；可见对 open64、read 的调用。 | 未确认 | — |
| [0x117f8c](0x117f8c.c) | \`gcryGetKeyFromProg\` | 功能未能确认；可见对 pipe、fork 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x118104](0x118104.c) | \`FUN\_00118104\` | 向文件流写入格式化内容 并返回调用结果。 | 已注释 | 全局起始猜测 |
| [0x118128](0x118128.c) | \`rsrtSetErrLogger\` | 功能未能确认。 | 未确认 | — |
| [0x118138](0x118138.c) | \`rsrtInit\` | 功能未能确认；可见对 seedRandomNumber、stdlog\_init 的调用。 | 未确认 | — |
| [0x1183e8](0x1183e8.c) | \`rsrtExit\` | 功能未能确认；可见对 confClassExit、glblClassExit 的调用。 | 未确认 | — |
| [0x118450](0x118450.c) | \`rsrtIsInit\` | 返回全局数据 DAT\_0016d998。 | 已注释 | — |
| [0x11845c](0x11845c.c) | \`FUN\_0011845c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1184dc](0x1184dc.c) | \`FUN\_001184dc\` | 功能未能确认；检查条件 param\_1 == 2。 | 未确认 | — |
| [0x118500](0x118500.c) | \`FUN\_00118500\` | 功能未能确认；函数体调用了 FUN\_001184dc。 | 未确认 | — |
| [0x11853c](0x11853c.c) | \`FUN\_0011853c\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x118584](0x118584.c) | \`FUN\_00118584\` | 功能未能确认；可见对 pthread\_setcancelstate、getnameinfo 的调用。 | 未确认 | — |
| [0x1189f0](0x1189f0.c) | \`dnscacheInit\` | 功能未能确认；可见对 create\_hashtable、dbgprintf 的调用。 | 未确认 | — |
| [0x118b40](0x118b40.c) | \`dnscacheDeinit\` | 功能未能确认；可见对 hashtable\_destroy、pthread\_rwlock\_destroy 的调用。 | 未确认 | — |
| [0x118bf0](0x118bf0.c) | \`dnscacheLookup\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、hashtable\_search 的调用。 | 未确认 | — |
| [0x119128](0x119128.c) | \`glblQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 9。 | 未确认 | — |
| [0x1193f0](0x1193f0.c) | \`FUN\_001193f0\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x119424](0x119424.c) | \`FUN\_00119424\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x119458](0x119458.c) | \`FUN\_00119458\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x11948c](0x11948c.c) | \`FUN\_0011948c\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1194cc](0x1194cc.c) | \`FUN\_001194cc\` | 功能未能确认；可见将 0 写入 DAT\_0016d9f0 的操作。 | 未确认 | — |
| [0x119570](0x119570.c) | \`FUN\_00119570\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x1195a8](0x1195a8.c) | \`FUN\_001195a8\` | 功能未能确认；可见对 dbgprintf、strcmp 的调用。 | 未确认 | — |
| [0x1196ec](0x1196ec.c) | \`FUN\_001196ec\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x119814](0x119814.c) | \`FUN\_00119814\` | 功能未能确认；可见对 dbgSetDebugLevel、dbgprintf 的调用。 | 未确认 | — |
| [0x119858](0x119858.c) | \`FUN\_00119858\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x119888](0x119888.c) | \`FUN\_00119888\` | 功能未能确认；可见将 0x7fffffff 写入 DAT\_00169790 的操作。 | 未确认 | — |
| [0x119908](0x119908.c) | \`FUN\_00119908\` | 功能未能确认；函数体调用了 FUN\_00119888。 | 未确认 | — |
| [0x11995c](0x11995c.c) | \`FUN\_0011995c\` | 功能未能确认；可见对 strlen、dbgprintf 的调用。 | 未确认 | — |
| [0x119a04](0x119a04.c) | \`FUN\_00119a04\` | 功能未能确认；函数体调用了 FUN\_0011995c。 | 未确认 | — |
| [0x119a44](0x119a44.c) | \`FUN\_00119a44\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x119b20](0x119b20.c) | \`FUN\_00119b20\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x119b5c](0x119b5c.c) | \`GetGnuTLSLoglevel\` | 返回全局数据 DAT\_0016dad0。 | 已注释 | — |
| [0x119b68](0x119b68.c) | \`glblGetWorkDirRaw\` | 返回全局数据 DAT\_0016da68。 | 已注释 | — |
| [0x119b74](0x119b74.c) | \`glblPrepCnf\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x119bac](0x119bac.c) | \`glblFindTimezoneInfo\` | 将调用转交给 bsearch。 | 已注释 | — |
| [0x119bd0](0x119bd0.c) | \`glblProcessTimezone\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x119e94](0x119e94.c) | \`glblProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11a000](0x11a000.c) | \`glblProcessMainQCnf\` | 功能未能确认；可见将 param\_1 写入 DAT\_0016d9f8 的操作。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11a034](0x11a034.c) | \`glblDestructMainqCnfObj\` | 功能未能确认；可见对 nvlstChkUnused、cnfobjDestruct 的调用。 | 未确认 | — |
| [0x11a074](0x11a074.c) | \`glblDoneLoadCnf\` | 功能未能确认；可见对 qsort、dbgprintf 的调用。 | 未确认 | — |
| [0x11a868](0x11a868.c) | \`glblClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11ac54](0x11ac54.c) | \`glblClassExit\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11ad68](0x11ad68.c) | \`confQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 6。 | 未确认 | — |
| [0x11adc8](0x11adc8.c) | \`FUN\_0011adc8\` | 功能未能确认；可见对 getSubString、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x11afd4](0x11afd4.c) | \`FUN\_0011afd4\` | 功能未能确认；可见对 \_\_errno\_location、getSubString 的调用。 | 未确认 | — |
| [0x11b08c](0x11b08c.c) | \`cflineParseTemplateName\` | 功能未能确认；可见对 skipWhiteSpace、strdup 的调用。 | 未确认 | — |
| [0x11b228](0x11b228.c) | \`cflineParseFileName\` | 功能未能确认；可见对 cflineParseTemplateName 的调用。 | 未确认 | — |
| [0x11b294](0x11b294.c) | \`DecodePRIFilter\` | 功能未能确认；可见对 dbgprintf、strchr 的调用。 | 未确认 | — |
| [0x11b688](0x11b688.c) | \`cflineDoAction\` | 功能未能确认；可见对 dbgprintf、addAction 的调用。 | 未确认 | — |
| [0x11b7ec](0x11b7ec.c) | \`confClassExit\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11b8c4](0x11b8c4.c) | \`confClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11ba14](0x11ba14.c) | \`janitorAddEtry\` | 功能未能确认；可见对 strdup、dbgprintf 的调用。 | 未确认 | — |
| [0x11bac4](0x11bac4.c) | \`janitorDelEtry\` | 功能未能确认；可见对 dbgprintf、strcmp 的调用。 | 未确认 | — |
| [0x11bba0](0x11bba0.c) | \`janitorRun\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11bc2c](0x11bc2c.c) | \`rsconfQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 0。 | 未确认 | — |
| [0x11bc74](0x11bc74.c) | \`FUN\_0011bc74\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x11bcb0](0x11bcb0.c) | \`FUN\_0011bcb0\` | 调用 free 释放堆内存。 | 已注释 | 全局起始猜测 |
| [0x11bcf4](0x11bcf4.c) | \`FUN\_0011bcf4\` | 功能未能确认；可见对 strcasecmp、dbgprintf 的调用。 | 未确认 | — |
| [0x11be68](0x11be68.c) | \`FUN\_0011be68\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11bf44](0x11bf44.c) | \`rsconfDebugPrint\` | 功能未能确认；可见对 dbgprintf、tplPrintList 的调用。 | 未确认 | — |
| [0x11c100](0x11c100.c) | \`FUN\_0011c100\` | 功能未能确认；可见对 setgroups、\_\_errno\_location 的调用。 | 未确认 | 全局起始猜测 |
| [0x11c250](0x11c250.c) | \`FUN\_0011c250\` | 功能未能确认；可见对 getpwuid、\_\_errno\_location 的调用。 | 未确认 | 子程序不返回 |
| [0x11c42c](0x11c42c.c) | \`rsconfDestruct\` | 功能未能确认；可见对 dbgprintf、tplDeleteAll 的调用。 | 未确认 | — |
| [0x11c508](0x11c508.c) | \`FUN\_0011c508\` | 功能未能确认；可见对 dbgprintf、umask 的调用。 | 未确认 | 全局起始猜测 |
| [0x11ca20](0x11ca20.c) | \`FUN\_0011ca20\` | 功能未能确认；可见对 readyModForCnf、addModToCnfList 的调用。 | 未确认 | — |
| [0x11ca78](0x11ca78.c) | \`rsconfConstruct\` | 功能未能确认；可见对 calloc、lookupInitCnf 的调用。 | 未确认 | — |
| [0x11db68](0x11db68.c) | \`FUN\_0011db68\` | 功能未能确认；可见将 0x100000000 写入 lVar1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x11dc40](0x11dc40.c) | \`rsconfNeedDropPriv\` | 返回表达式 \*(long \*)(param\_1 + 0x30) != 0 的值。 | 已注释 | — |
| [0x11dc50](0x11dc50.c) | \`parser\_warnmsg\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11dd3c](0x11dd3c.c) | \`parser\_errmsg\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11de44](0x11de44.c) | \`yyerror\` | 功能未能确认；可见对 parser\_errmsg 的调用。 | 未确认 | 全局起始猜测 |
| [0x11de74](0x11de74.c) | \`cnfDoObj\` | 功能未能确认；可见对 dbgprintf、cnfobjPrint 的调用。 | 未确认 | — |
| [0x11e1f8](0x11e1f8.c) | \`cnfDoScript\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11e248](0x11e248.c) | \`cnfDoCfsysline\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11e298](0x11e298.c) | \`cnfDoBSDTag\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11e2f8](0x11e2f8.c) | \`cnfDoBSDHost\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11e358](0x11e358.c) | \`rsconfClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11e520](0x11e520.c) | \`rsconfClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11e644](0x11e644.c) | \`parserQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x11e6fc](0x11e6fc.c) | \`parserConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x11e744](0x11e744.c) | \`parserDestruct\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11e7c0](0x11e7c0.c) | \`FUN\_0011e7c0\` | 功能未能确认；可见调用方 parserClassExit。 | 未确认 | — |
| [0x11e7f8](0x11e7f8.c) | \`FUN\_0011e7f8\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x11e840](0x11e840.c) | \`FUN\_0011e840\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11e8a0](0x11e8a0.c) | \`FUN\_0011e8a0\` | 功能未能确认；可见对 dbgprintf、memcpy 的调用。 | 未确认 | — |
| [0x11ed20](0x11ed20.c) | \`FUN\_0011ed20\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11eda0](0x11eda0.c) | \`FUN\_0011eda0\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11edf8](0x11edf8.c) | \`FUN\_0011edf8\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11ee64](0x11ee64.c) | \`FUN\_0011ee64\` | 功能未能确认；可见对 uncompress、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x11f208](0x11f208.c) | \`printParserList\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11f248](0x11f248.c) | \`parserConstructViaModAndName\` | 功能未能确认；可见对 parserConstruct 的调用。 | 未确认 | — |
| [0x11f320](0x11f320.c) | \`parserClassExit\` | 功能未能确认；可见对 parserDestruct 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11f3fc](0x11f3fc.c) | \`parserClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11f548](0x11f548.c) | \`strgenQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x11f5d0](0x11f5d0.c) | \`strgenConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x11f618](0x11f618.c) | \`FUN\_0011f618\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x11f650](0x11f650.c) | \`strgenDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x11f6a8](0x11f6a8.c) | \`FUN\_0011f6a8\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x11f708](0x11f708.c) | \`FUN\_0011f708\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x11f764](0x11f764.c) | \`FUN\_0011f764\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x11f7ac](0x11f7ac.c) | \`FUN\_0011f7ac\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x11f804](0x11f804.c) | \`strgenClassExit\` | 功能未能确认；可见对 strgenDestruct 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11f8b8](0x11f8b8.c) | \`strgenClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11f9c0](0x11f9c0.c) | \`FUN\_0011f9c0\` | 功能未能确认；可见调用方 msgGetJSONMESG。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x11f9f4](0x11f9f4.c) | \`FUN\_0011f9f4\` | 功能未能确认；可见返回表达式 param\_1 + iVar1。 | 未确认 | — |
| [0x11fa5c](0x11fa5c.c) | \`FUN\_0011fa5c\` | 功能未能确认；根据 param\_1 分派处理分支。 | 未确认 | — |
| [0x11fc20](0x11fc20.c) | \`FUN\_0011fc20\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x11fd20](0x11fd20.c) | \`msgConstruct\` | 功能未能确认；函数体调用了 FUN\_0011fc20。 | 未确认 | — |
| [0x11fd80](0x11fd80.c) | \`FUN\_0011fd80\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf8 处的操作。 | 未确认 | — |
| [0x11fddc](0x11fddc.c) | \`FUN\_0011fddc\` | 功能未能确认；可见对 fjson\_object\_get\_type、fjson\_object\_get\_boolean 的调用。 | 未确认 | — |
| [0x11ff54](0x11ff54.c) | \`FUN\_0011ff54\` | 功能未能确认；可见对 fjson\_object\_iter\_begin、fjson\_object\_iter\_end 的调用。 | 未确认 | — |
| [0x11fff4](0x11fff4.c) | \`FUN\_0011fff4\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、memcpy 的调用。 | 未确认 | — |
| [0x1200d4](0x1200d4.c) | \`FUN\_001200d4\` | 功能未能确认；可见对 strlen、strchr 的调用。 | 未确认 | — |
| [0x120214](0x120214.c) | \`FUN\_00120214\` | 功能未能确认；可见对 fjson\_object\_new\_object、fjson\_object\_object\_add 的调用。 | 未确认 | — |
| [0x120330](0x120330.c) | \`FUN\_00120330\` | 功能未能确认；检查条件 \*param\_4 != 0。 | 未确认 | — |
| [0x1203b0](0x1203b0.c) | \`FUN\_001203b0\` | 功能未能确认；可见对 timeConvertToUTC、getWeekdayNbr 的调用。 | 未确认 | — |
| [0x120604](0x120604.c) | \`FUN\_00120604\` | 功能未能确认；可见对 es\_newStr、es\_newStrFromBuf 的调用。 | 未确认 | — |
| [0x1208b4](0x1208b4.c) | \`FUN\_001208b4\` | 功能未能确认；可见对 strlen、es\_str2cstr 的调用。 | 未确认 | — |
| [0x120968](0x120968.c) | \`FUN\_00120968\` | 功能未能确认；可见对 strlen、es\_newStr 的调用。 | 未确认 | — |
| [0x120a78](0x120a78.c) | \`FUN\_00120a78\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | — |
| [0x120ac0](0x120ac0.c) | \`FUN\_00120ac0\` | 功能未能确认；可见对 dbgprintf、builtin\_strncpy 的调用。 | 未确认 | — |
| [0x120c5c](0x120c5c.c) | \`msgDestruct\` | 功能未能确认；可见对 rsCStrDestruct、fjson\_object\_put 的调用。 | 未确认 | — |
| [0x120e64](0x120e64.c) | \`propNameToID\` | 功能未能确认；可见对 strcasecmp、strncmp 的调用。 | 未确认 | — |
| [0x1214ac](0x1214ac.c) | \`propIDToName\` | 功能未能确认；检查条件 param\_1 == 0x19。 | 未确认 | — |
| [0x1218b0](0x1218b0.c) | \`msgConstructWithTime\` | 功能未能确认；函数体调用了 FUN\_0011fc20。 | 未确认 | — |
| [0x121918](0x121918.c) | \`msgConstructForDeserializer\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x12191c](0x12191c.c) | \`MsgAddRef\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x12195c](0x12195c.c) | \`setProtocolVersion\` | 设置 ProtocolVersion。 | 已注释 | — |
| [0x12199c](0x12199c.c) | \`msgSetPRI\` | 功能未能确认。 | 未确认 | — |
| [0x1219c0](0x1219c0.c) | \`getRawMsg\` | 功能未能确认。 | 未确认 | — |
| [0x1219f0](0x1219f0.c) | \`getRawMsgAfterPRI\` | 功能未能确认。 | 未确认 | — |
| [0x121a74](0x121a74.c) | \`setMSGLen\` | 设置 MSGLen。 | 已注释 | — |
| [0x121a7c](0x121a7c.c) | \`getMSGLen\` | 读取 MSGLen。 | 已注释 | — |
| [0x121a90](0x121a90.c) | \`getMSG\` | 读取 MSG。 | 已注释 | — |
| [0x121ab8](0x121ab8.c) | \`getPRI\` | 读取 PRI。 | 已注释 | — |
| [0x121b04](0x121b04.c) | \`getTimeReported\` | 读取 TimeReported。 | 已注释 | — |
| [0x121ddc](0x121ddc.c) | \`MsgSetFlowControlType\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x121de8](0x121de8.c) | \`MsgSetAfterPRIOffs\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x52 处的操作。 | 未确认 | — |
| [0x121df4](0x121df4.c) | \`MsgSetAPPNAME\` | 功能未能确认；可见对 cstrConstruct、rsCStrSetSzStr 的调用。 | 未确认 | — |
| [0x121e3c](0x121e3c.c) | \`MsgSetPROCID\` | 功能未能确认；可见对 cstrConstruct、rsCStrSetSzStr 的调用。 | 未确认 | — |
| [0x121e9c](0x121e9c.c) | \`getPROCID\` | 读取 PROCID。 | 已注释 | — |
| [0x121fb0](0x121fb0.c) | \`MsgSetMSGID\` | 功能未能确认；可见对 cstrConstruct、rsCStrSetSzStr 的调用。 | 未确认 | — |
| [0x121ff8](0x121ff8.c) | \`MsgSetParseSuccess\` | 将 param\_2 写入 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x122000](0x122000.c) | \`MsgSetRuleset\` | 将 param\_2 写入 param\_1 偏移 0x100 处的字段。 | 已注释 | — |
| [0x122008](0x122008.c) | \`MsgSetTAG\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1220a0](0x1220a0.c) | \`MsgSetStructuredData\` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 未确认 | — |
| [0x1220f0](0x1220f0.c) | \`MsgGetStructuredData\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x122154](0x122154.c) | \`getProgramName\` | 读取 ProgramName。 | 已注释 | — |
| [0x1221d0](0x1221d0.c) | \`FUN\_001221d0\` | 功能未能确认；可见对 getProgramName、MsgSetAPPNAME 的调用。 | 未确认 | — |
| [0x12221c](0x12221c.c) | \`getAPPNAME\` | 读取 APPNAME。 | 已注释 | — |
| [0x122294](0x122294.c) | \`FUN\_00122294\` | 功能未能确认；可见对 getPROCID、strcmp 的调用。 | 未确认 | — |
| [0x122390](0x122390.c) | \`getTAG\` | 功能未能确认；检查条件 param\_1 != 0。 | 未确认 | — |
| [0x122408](0x122408.c) | \`MsgSetInputName\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe8 处的操作。 | 未确认 | — |
| [0x12245c](0x12245c.c) | \`MsgSetDfltTZ\` | 功能未能确认；可见对 strncpy 的调用。 | 未确认 | — |
| [0x122488](0x122488.c) | \`msgSetFromSockinfo\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1224d0](0x1224d0.c) | \`MsgDup\` | 功能未能确认；可见对 msgConstructWithTime、msgSetFromSockinfo 的调用。 | 未确认 | — |
| [0x122794](0x122794.c) | \`MsgSetRcvFrom\` | 功能未能确认；函数体调用了 FUN\_0011fd80。 | 未确认 | — |
| [0x1227cc](0x1227cc.c) | \`MsgSetRcvFromStr\` | 功能未能确认；可见对 MsgSetRcvFrom 的调用。 | 未确认 | — |
| [0x122804](0x122804.c) | \`FUN\_00122804\` | 功能未能确认；可见对 MsgSetRcvFromStr 的调用。 | 未确认 | — |
| [0x122910](0x122910.c) | \`FUN\_00122910\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x122970](0x122970.c) | \`getHOSTNAMELen\` | 读取 HOSTNAMELen。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x1229cc](0x1229cc.c) | \`getHOSTNAME\` | 读取 HOSTNAME。 | 已注释 | — |
| [0x122a38](0x122a38.c) | \`getRcvFrom\` | 读取 RcvFrom。 | 已注释 | — |
| [0x122a98](0x122a98.c) | \`msgGetJSONMESG\` | 功能未能确认；可见对 fjson\_object\_new\_object、getMSG 的调用。 | 未确认 | — |
| [0x122ed0](0x122ed0.c) | \`FUN\_00122ed0\` | 功能未能确认；可见对 getRcvFrom、fjson\_object\_get\_string 的调用。 | 未确认 | — |
| [0x123270](0x123270.c) | \`MsgSetRcvFromIP\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x1232c8](0x1232c8.c) | \`MsgSetRcvFromIPStr\` | 功能未能确认；可见对 MsgSetRcvFromIP 的调用。 | 未确认 | — |
| [0x123318](0x123318.c) | \`MsgSetHOSTNAME\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1233ac](0x1233ac.c) | \`MsgSetMSGoffs\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x1233cc](0x1233cc.c) | \`MsgReplaceMSG\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x123494](0x123494.c) | \`MsgSetRawMsg\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12355c](0x12355c.c) | \`MsgDeserialize\` | 功能未能确认；可见对 objDeserializeProperty、rsCStrSzStrCmp 的调用。 | 未确认 | — |
| [0x123d90](0x123d90.c) | \`MsgSetRawMsgWOSize\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x123dc4](0x123dc4.c) | \`getJSONPropVal\` | 读取 JSONPropVal。 | 已注释 | — |
| [0x123f64](0x123f64.c) | \`msgGetJSONPropJSONorString\` | 功能未能确认；可见对 strcmp、strdup 的调用。 | 未确认 | — |
| [0x1240fc](0x1240fc.c) | \`msgGetJSONPropJSON\` | 功能未能确认；可见对 strcmp、dbgprintf 的调用。 | 未确认 | — |
| [0x12425c](0x12425c.c) | \`MsgGetProp\` | 功能未能确认；可见对 getRawMsgAfterPRI、sysinfo 的调用。 | 未确认 | — |
| [0x125a30](0x125a30.c) | \`MsgGetSeverity\` | 功能未能确认。 | 未确认 | — |
| [0x125a40](0x125a40.c) | \`jsonFind\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x125ae8](0x125ae8.c) | \`msgAddJSON\` | 功能未能确认；可见对 fjson\_object\_new\_object、strlen 的调用。 | 未确认 | — |
| [0x125d08](0x125d08.c) | \`MsgSetPropsViaJSON\` | 功能未能确认；可见对 dbgprintf、strcmp 的调用。 | 未确认 | — |
| [0x126160](0x126160.c) | \`msgDelJSON\` | 功能未能确认；可见对 dbgprintf、fjson\_object\_put 的调用。 | 未确认 | — |
| [0x126334](0x126334.c) | \`msgAddMetadata\` | 功能未能确认；可见对 fjson\_object\_new\_object、fjson\_object\_new\_string 的调用。 | 未确认 | — |
| [0x1263bc](0x1263bc.c) | \`msgSetJSONFromVar\` | 功能未能确认；可见对 fjson\_object\_new\_int64、es\_str2cstr 的调用。 | 未确认 | — |
| [0x126488](0x126488.c) | \`MsgAddToStructuredData\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12652c](0x12652c.c) | \`msgPropDescrFill\` | 功能未能确认；可见对 propNameToID、strdup 的调用。 | 未确认 | — |
| [0x1265cc](0x1265cc.c) | \`msgPropDescrDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1265f4](0x1265f4.c) | \`msgClassInit\` | 功能未能确认；可见对 objGetObjInterface、pthread\_mutex\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x126758](0x126758.c) | \`FUN\_00126758\` | 功能未能确认；通过 param\_1 + 0x18 处的函数指针间接调用。 | 未确认 | — |
| [0x1267f0](0x1267f0.c) | \`FUN\_001267f0\` | 功能未能确认；通过 param\_1 + 2 处的函数指针间接调用。 | 未确认 | — |
| [0x126848](0x126848.c) | \`llInit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 2 处的操作。 | 未确认 | — |
| [0x126860](0x126860.c) | \`llDestroy\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x1268ac](0x1268ac.c) | \`llDestroyRootElt\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x1268d4](0x1268d4.c) | \`llGetNextElt\` | 功能未能确认。 | 未确认 | — |
| [0x126908](0x126908.c) | \`llGetKey\` | 功能未能确认。 | 未确认 | — |
| [0x126918](0x126918.c) | \`llAppend\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x126988](0x126988.c) | \`llFind\` | 功能未能确认；函数体调用了 FUN\_00126758。 | 未确认 | — |
| [0x1269c0](0x1269c0.c) | \`llFindAndDelete\` | 功能未能确认；函数体调用了 FUN\_00126758、FUN\_001267f0。 | 未确认 | — |
| [0x126a1c](0x126a1c.c) | \`llGetNumElts\` | 功能未能确认。 | 未确认 | — |
| [0x126a2c](0x126a2c.c) | \`llExecFunc\` | 功能未能确认；可见对 llGetNextElt 的调用。 | 未确认 | — |
| [0x126aec](0x126aec.c) | \`OMSRdestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x126b54](0x126b54.c) | \`OMSRconstruct\` | 功能未能确认；可见对 calloc、OMSRdestruct 的调用。 | 未确认 | — |
| [0x126bf0](0x126bf0.c) | \`OMSRsetEntry\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x126c50](0x126c50.c) | \`OMSRgetEntryCount\` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x126c58](0x126c58.c) | \`OMSRgetEntry\` | 功能未能确认。 | 未确认 | — |
| [0x126c7c](0x126c7c.c) | \`OMSRgetSupportedTplOpts\` | 功能未能确认。 | 未确认 | — |
| [0x126c8c](0x126c8c.c) | \`cstrConstruct\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x126ccc](0x126ccc.c) | \`FUN\_00126ccc\` | 功能未能确认；可见对 vsnprintf、cstrConstruct 的调用。 | 未确认 | — |
| [0x126dc0](0x126dc0.c) | \`rsCStrConstructFromszStr\` | 功能未能确认；可见对 cstrConstruct、strlen 的调用。 | 未确认 | — |
| [0x126e54](0x126e54.c) | \`rsCStrConstructFromszStrf\` | 功能未能确认；函数体调用了 FUN\_00126ccc。 | 未确认 | — |
| [0x126ec8](0x126ec8.c) | \`cstrConstructFromESStr\` | 功能未能确认；可见对 cstrConstruct、memcpy 的调用。 | 未确认 | — |
| [0x126f50](0x126f50.c) | \`rsCStrConstructFromCStr\` | 功能未能确认；可见对 cstrConstruct、memcpy 的调用。 | 未确认 | — |
| [0x126fdc](0x126fdc.c) | \`rsCStrDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x127010](0x127010.c) | \`cstrAppendChar\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x127084](0x127084.c) | \`rsCStrAppendStrWithLen\` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x127120](0x127120.c) | \`rsCStrAppendStr\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x127154](0x127154.c) | \`cstrAppendCStr\` | 将调用转交给 rsCStrAppendStrWithLen。 | 已注释 | — |
| [0x127160](0x127160.c) | \`rsCStrAppendStrf\` | 功能未能确认；可见对 cstrAppendCStr、rsCStrDestruct 的调用。 | 未确认 | — |
| [0x12721c](0x12721c.c) | \`rsCStrAppendInt\` | 功能未能确认；可见对 srUtilItoA、rsCStrAppendStr 的调用。 | 未确认 | — |
| [0x12725c](0x12725c.c) | \`rsCStrSetSzStr\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x127300](0x127300.c) | \`cstrGetSzStrNoNULL\` | 功能未能确认。 | 未确认 | — |
| [0x127324](0x127324.c) | \`cstrConvSzStrAndDestruct\` | 功能未能确认；检查条件 param\_3 == 0。 | 未确认 | — |
| [0x12739c](0x12739c.c) | \`rsCStrTruncate\` | 功能未能确认。 | 未确认 | — |
| [0x1273c0](0x1273c0.c) | \`cstrTrimTrailingWhiteSpace\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x127448](0x127448.c) | \`rsCStrCStrCmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x127478](0x127478.c) | \`rsCStrSzStrStartsWithCStr\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x1274ac](0x1274ac.c) | \`rsCStrSzStrMatchRegex\` | 功能未能确认；可见对 calloc、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x127584](0x127584.c) | \`rsCStrRegexDestruct\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x1275e8](0x1275e8.c) | \`rsCStrOffsetSzStrCmp\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | — |
| [0x127624](0x127624.c) | \`rsCStrSzStrCmp\` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 未确认 | — |
| [0x12764c](0x12764c.c) | \`rsCStrLocateInSzStr\` | 功能未能确认；可见计算字符串长度的操作。 | 未确认 | — |
| [0x1276f0](0x1276f0.c) | \`strExit\` | 功能未能确认。 | 未确认 | — |
| [0x12772c](0x12772c.c) | \`strInit\` | 将调用转交给 objGetObjInterface。 | 已注释 | — |
| [0x12773c](0x12773c.c) | \`FUN\_0012773c\` | 功能未能确认；检查条件 \*param\_2 &lt; 1。 | 未确认 | — |
| [0x127790](0x127790.c) | \`FUN\_00127790\` | 功能未能确认；函数体调用了 FUN\_0012773c。 | 未确认 | — |
| [0x12819c](0x12819c.c) | \`FUN\_0012819c\` | 功能未能确认；可见调用方 getOrdinal。 | 未确认 | — |
| [0x1282bc](0x1282bc.c) | \`datetimeQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 10。 | 未确认 | — |
| [0x128368](0x128368.c) | \`FUN\_00128368\` | 功能未能确认；可见对 localtime\_r、gmtime\_r 的调用。 | 未确认 | — |
| [0x12845c](0x12845c.c) | \`FUN\_0012845c\` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x128498](0x128498.c) | \`FUN\_00128498\` | 功能未能确认；可见对 glblFindTimezoneInfo、dbgprintf 的调用。 | 未确认 | — |
| [0x128c84](0x128c84.c) | \`FUN\_00128c84\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x128cc8](0x128cc8.c) | \`FUN\_00128cc8\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x128d20](0x128d20.c) | \`applyDfltTZ\` | 功能未能确认。 | 未确认 | — |
| [0x128d58](0x128d58.c) | \`getWeekdayNbr\` | 读取 WeekdayNbr。 | 已注释 | — |
| [0x128dbc](0x128dbc.c) | \`getOrdinal\` | 读取 Ordinal。 | 已注释 | — |
| [0x128e68](0x128e68.c) | \`getWeek\` | 读取 Week。 | 已注释 | — |
| [0x128eec](0x128eec.c) | \`timeConvertToUTC\` | 功能未能确认；函数体调用了 FUN\_0012819c、FUN\_00128368。 | 未确认 | — |
| [0x128f2c](0x128f2c.c) | \`datetimeClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x128fec](0x128fec.c) | \`srUtilItoA\` | 功能未能确认。 | 未确认 | — |
| [0x129090](0x129090.c) | \`srUtilStrDup\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1290d8](0x1290d8.c) | \`makeFileParentDirs\` | 功能未能确认；可见对 memcpy、access 的调用。 | 未确认 | — |
| [0x1291e8](0x1291e8.c) | \`execProg\` | 功能未能确认；可见对 dbgprintf、fork 的调用。 | 未确认 | 子程序不返回 |
| [0x1292e8](0x1292e8.c) | \`skipWhiteSpace\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x129338](0x129338.c) | \`genFileName\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12945c](0x12945c.c) | \`getNumberDigits\` | 读取 NumberDigits。 | 已注释 | — |
| [0x129484](0x129484.c) | \`timeoutComp\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x12950c](0x12950c.c) | \`currentTimeMills\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x129540](0x129540.c) | \`timeoutVal\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x12959c](0x12959c.c) | \`mutexCancelCleanup\` | 释放互斥锁 并返回调用结果。 | 已注释 | 调用约定未知 |
| [0x1295a0](0x1295a0.c) | \`srSleep\` | 功能未能确认；可见对 select 的调用。 | 未确认 | — |
| [0x1295d4](0x1295d4.c) | \`rs\_strerror\_r\` | 功能未能确认；可见对 strerror\_r、strncpy 的调用。 | 未确认 | — |
| [0x12961c](0x12961c.c) | \`decodeSyslogName\` | 功能未能确认；可见对 dbgprintf、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12973c](0x12973c.c) | \`getSubString\` | 读取 SubString。 | 已注释 | — |
| [0x129834](0x129834.c) | \`getFileSize\` | 读取 FileSize。 | 已注释 | — |
| [0x1298a4](0x1298a4.c) | \`containsGlobWildcard\` | 功能未能确认。 | 未确认 | — |
| [0x1298fc](0x1298fc.c) | \`seedRandomNumber\` | 功能未能确认；可见对 timeoutComp、srandom 的调用。 | 未确认 | — |
| [0x129928](0x129928.c) | \`randomNumber\` | 调用 random 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x12992c](0x12992c.c) | \`errmsgQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x129960](0x129960.c) | \`FUN\_00129960\` | 功能未能确认；可见对 dbgprintf、snprintf 的调用。 | 未确认 | — |
| [0x129c3c](0x129c3c.c) | \`resetErrMsgsFlag\` | 重置 ErrMsgsFlag。 | 已注释 | — |
| [0x129c48](0x129c48.c) | \`hadErrMsgs\` | 返回全局数据 DAT\_0016dc60。 | 已注释 | — |
| [0x129c54](0x129c54.c) | \`errmsgClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x129ce4](0x129ce4.c) | \`errmsgClassExit\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_0016b7b8 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x129cf8](0x129cf8.c) | \`FUN\_00129cf8\` | 功能未能确认；可见对 calloc、pthread\_self 的调用。 | 未确认 | — |
| [0x129d80](0x129d80.c) | \`FUN\_00129d80\` | 功能未能确认；可见对 pthread\_self 的调用。 | 未确认 | — |
| [0x129dfc](0x129dfc.c) | \`FUN\_00129dfc\` | 功能未能确认；可见对 pthread\_getspecific、calloc 的调用。 | 未确认 | — |
| [0x129e94](0x129e94.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x129e98](0x129e98.c) | \`FUN\_00129e98\` | 功能未能确认；检查条件 \*param\_1 != 0。 | 未确认 | — |
| [0x129eec](0x129eec.c) | \`FUN\_00129eec\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x129f48](0x129f48.c) | \`FUN\_00129f48\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x129fa8](0x129fa8.c) | \`FUN\_00129fa8\` | 功能未能确认；可见对 pthread\_self、clock\_gettime 的调用。 | 未确认 | — |
| [0x12a16c](0x12a16c.c) | \`FUN\_0012a16c\` | 功能未能确认；可见对 \_\_sigsetjmp、\_\_pthread\_unwind\_next 的调用。 | 未确认 | — |
| [0x12a21c](0x12a21c.c) | \`dbgSetThrdName\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12a278](0x12a278.c) | \`dbgoprint\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x12a378](0x12a378.c) | \`dbgprintf\` | 功能未能确认；可见对 vsnprintf 的调用。 | 未确认 | — |
| [0x12a478](0x12a478.c) | \`dbgOutputTID\` | 功能未能确认；可见对 syscall、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x12a500](0x12a500.c) | \`FUN\_0012a500\` | 功能未能确认；可见对 snprintf、dbgprintf 的调用。 | 未确认 | — |
| [0x12a614](0x12a614.c) | \`FUN\_0012a614\` | 功能未能确认；可见对 pthread\_self、dbgprintf 的调用。 | 未确认 | — |
| [0x12a720](0x12a720.c) | \`dbgMutexLock\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x12a7b0](0x12a7b0.c) | \`dbgMutexTryLock\` | 功能未能确认；可见对 pthread\_mutex\_trylock、dbgprintf 的调用。 | 未确认 | — |
| [0x12a844](0x12a844.c) | \`FUN\_0012a844\` | 功能未能确认；可见对 pthread\_self、dbgprintf 的调用。 | 未确认 | — |
| [0x12a974](0x12a974.c) | \`dbgMutexUnlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x12a9c4](0x12a9c4.c) | \`dbgCondWait\` | 功能未能确认；可见对 dbgprintf、pthread\_cond\_wait 的调用。 | 未确认 | — |
| [0x12aa5c](0x12aa5c.c) | \`dbgCondTimedWait\` | 功能未能确认；可见对 dbgprintf、pthread\_cond\_timedwait 的调用。 | 未确认 | — |
| [0x12ab18](0x12ab18.c) | \`dbgFree\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x12ab7c](0x12ab7c.c) | \`FUN\_0012ab7c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x12ac24](0x12ac24.c) | \`dbgEntrFunc\` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x12ae5c](0x12ae5c.c) | \`dbgExitFunc\` | 功能未能确认；可见对 pthread\_self、dbgprintf 的调用。 | 未确认 | — |
| [0x12afbc](0x12afbc.c) | \`dbgSetExecLocation\` | 功能未能确认；函数体调用了 FUN\_00129dfc。 | 未确认 | — |
| [0x12afe8](0x12afe8.c) | \`dbgPrintAllDebugInfo\` | 功能未能确认；可见对 dbgprintf、snprintf 的调用。 | 未确认 | — |
| [0x12b1e0](0x12b1e0.c) | \`sigsegvHdlr\` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 未确认 | 子程序不返回 |
| [0x12b290](0x12b290.c) | \`FUN\_0012b290\` | 功能未能确认；可见对 dbgprintf、dbgPrintAllDebugInfo 的调用。 | 未确认 | — |
| [0x12b2ac](0x12b2ac.c) | \`dbgmalloc\` | 功能未能确认；可见对 malloc、memset 的调用。 | 未确认 | — |
| [0x12b2e4](0x12b2e4.c) | \`dbgGetDbglogFd\` | 功能未能确认。 | 未确认 | — |
| [0x12b2f4](0x12b2f4.c) | \`dbgSetDebugLevel\` | 功能未能确认。 | 未确认 | — |
| [0x12b318](0x12b318.c) | \`dbgSetDebugFile\` | 功能未能确认；可见对 dbgprintf、close 的调用。 | 未确认 | 全局起始猜测 |
| [0x12b3c8](0x12b3c8.c) | \`dbgClassInit\` | 功能未能确认；可见对 pthread\_key\_create、pthread\_mutexattr\_init 的调用。 | 未确认 | 全局起始猜测、子程序不返回 |
| [0x12b8ac](0x12b8ac.c) | \`dbgClassExit\` | 功能未能确认；可见对 pthread\_key\_delete、dbgPrintAllDebugInfo 的调用。 | 未确认 | — |
| [0x12b954](0x12b954.c) | \`FUN\_0012b954\` | 功能未能确认；可见调用方 objDeserializeWithMethods。 | 未确认 | — |
| [0x12ba64](0x12ba64.c) | \`FUN\_0012ba64\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x12bb04](0x12bb04.c) | \`FUN\_0012bb04\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x12bc1c](0x12bc1c.c) | \`FUN\_0012bc1c\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x12be74](0x12be74.c) | \`FUN\_0012be74\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12be90](0x12be90.c) | \`FUN\_0012be90\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12bed0](0x12bed0.c) | \`FUN\_0012bed0\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x12c1b0](0x12c1b0.c) | \`FUN\_0012c1b0\` | 功能未能确认；可见分配清零的内存、计算字符串长度的操作。 | 未确认 | — |
| [0x12c25c](0x12c25c.c) | \`FUN\_0012c25c\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12c368](0x12c368.c) | \`FUN\_0012c368\` | 功能未能确认；函数体调用了 FUN\_0012c25c。 | 未确认 | — |
| [0x12c3b4](0x12c3b4.c) | \`FUN\_0012c3b4\` | 功能未能确认；函数体调用了 FUN\_0012c25c。 | 未确认 | — |
| [0x12c400](0x12c400.c) | \`FUN\_0012c400\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12c48c](0x12c48c.c) | \`FUN\_0012c48c\` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 未确认 | — |
| [0x12c4f0](0x12c4f0.c) | \`FUN\_0012c4f0\` | 功能未能确认；可见对 strcmp、dbgprintf 的调用。 | 未确认 | — |
| [0x12c570](0x12c570.c) | \`FUN\_0012c570\` | 功能未能确认；可见将 0 写入 param\_4 偏移 4 处的操作。 | 未确认 | — |
| [0x12c610](0x12c610.c) | \`FUN\_0012c610\` | 功能未能确认；可见将 2 写入 param\_4 偏移 4 处的操作。 | 未确认 | — |
| [0x12c72c](0x12c72c.c) | \`FUN\_0012c72c\` | 功能未能确认；可见对 strcmp、dbgprintf 的调用。 | 未确认 | — |
| [0x12c7c4](0x12c7c4.c) | \`objDeserializeProperty\` | 功能未能确认；可见对 cstrConstruct、dbgprintf 的调用。 | 未确认 | — |
| [0x12ccc0](0x12ccc0.c) | \`FUN\_0012ccc0\` | 功能未能确认；可见对 objDeserializeProperty、rsCStrDestruct 的调用。 | 未确认 | — |
| [0x12cdc0](0x12cdc0.c) | \`FUN\_0012cdc0\` | 功能未能确认；可见对 rsCStrSzStrCmp、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x12ceac](0x12ceac.c) | \`FUN\_0012ceac\` | 功能未能确认；可见对 strlen、rsCStrSzStrCmp 的调用。 | 未确认 | — |
| [0x12d038](0x12d038.c) | \`objDeserializeWithMethods\` | 功能未能确认；可见对 rsCStrSzStrCmp、dbgprintf 的调用。 | 未确认 | — |
| [0x12d1a4](0x12d1a4.c) | \`objDeserializeDummy\` | 功能未能确认；可见对 objDeserializeProperty、rsCStrDestruct 的调用。 | 未确认 | — |
| [0x12d278](0x12d278.c) | \`objQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x12d348](0x12d348.c) | \`objGetObjInterface\` | 功能未能确认；可见对 objQueryInterface 的调用。 | 未确认 | — |
| [0x12d360](0x12d360.c) | \`objClassExit\` | 功能未能确认；可见对 errmsgClassExit、moduleClassExit 的调用。 | 未确认 | — |
| [0x12d40c](0x12d40c.c) | \`objClassInit\` | 功能未能确认；可见对 pthread\_mutexattr\_init、pthread\_mutexattr\_settype 的调用。 | 未确认 | — |
| [0x12d56c](0x12d56c.c) | \`FUN\_0012d56c\` | 功能未能确认。 | 未确认 | — |
| [0x12d5bc](0x12d5bc.c) | \`modGetName\` | 功能未能确认。 | 未确认 | — |
| [0x12d5d4](0x12d5d4.c) | \`FUN\_0012d5d4\` | 功能未能确认；检查条件 param\_1 == 0。 | 未确认 | — |
| [0x12d624](0x12d624.c) | \`moduleQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 5。 | 未确认 | — |
| [0x12d6d0](0x12d6d0.c) | \`FUN\_0012d6d0\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x12d704](0x12d704.c) | \`FUN\_0012d704\` | 功能未能确认；可见对 modGetName、dbgprintf 的调用。 | 未确认 | — |
| [0x12d9e4](0x12d9e4.c) | \`FUN\_0012d9e4\` | 功能未能确认；可见对 dbgprintf、dlclose 的调用。 | 未确认 | — |
| [0x12da58](0x12da58.c) | \`FUN\_0012da58\` | 功能未能确认；可见对 dbgprintf、strdup 的调用。 | 未确认 | — |
| [0x12dab0](0x12dab0.c) | \`FUN\_0012dab0\` | 功能未能确认；可见对 modGetName、dbgprintf 的调用。 | 未确认 | — |
| [0x12dbb8](0x12dbb8.c) | \`FUN\_0012dbb8\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x12dc34](0x12dc34.c) | \`FUN\_0012dc34\` | 功能未能确认；函数体调用了 FUN\_0012dab0、FUN\_0012d5d4。 | 未确认 | — |
| [0x12dcb0](0x12dcb0.c) | \`FUN\_0012dcb0\` | 功能未能确认；可见对 strcasecmp 的调用。 | 未确认 | — |
| [0x12ddd0](0x12ddd0.c) | \`FUN\_0012ddd0\` | 功能未能确认；可见对 calloc、dbgprintf 的调用。 | 未确认 | — |
| [0x12e5ac](0x12e5ac.c) | \`readyModForCnf\` | 功能未能确认；可见对 modGetName、dbgprintf 的调用。 | 未确认 | — |
| [0x12e6e4](0x12e6e4.c) | \`addModToCnfList\` | 添加 ModToCnfList。 | 已注释 | — |
| [0x12e740](0x12e740.c) | \`FUN\_0012e740\` | 功能未能确认；可见对 dbgprintf、strlen 的调用。 | 未确认 | — |
| [0x12ece0](0x12ece0.c) | \`modulesProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x12ede0](0x12ede0.c) | \`moduleClassExit\` | 调用 free 释放堆内存。 | 已注释 | 跳转表未恢复、间接跳转当调用 |
| [0x12ee38](0x12ee38.c) | \`moduleClassInit\` | 功能未能确认；可见对 objGetObjInterface、getenv 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12ef54](0x12ef54.c) | \`statsobjQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 0xd。 | 未确认 | — |
| [0x12f03c](0x12f03c.c) | \`FUN\_0012f03c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12f064](0x12f064.c) | \`FUN\_0012f064\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12f098](0x12f098.c) | \`FUN\_0012f098\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12f0cc](0x12f0cc.c) | \`FUN\_0012f0cc\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x12f100](0x12f100.c) | \`FUN\_0012f100\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x12f144](0x12f144.c) | \`FUN\_0012f144\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x12f1cc](0x12f1cc.c) | \`FUN\_0012f1cc\` | 功能未能确认；可见对 calloc、strdup 的调用。 | 未确认 | — |
| [0x12f2d4](0x12f2d4.c) | \`FUN\_0012f2d4\` | 将调用转交给 FUN\_0012f1cc，不传入参数。 | 已注释 | — |
| [0x12f2f0](0x12f2f0.c) | \`FUN\_0012f2f0\` | 功能未能确认；可见将 param\_1 写入 DAT\_0016e5a0 的操作。 | 未确认 | — |
| [0x12f384](0x12f384.c) | \`statsobjDestruct\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x12f46c](0x12f46c.c) | \`statsobjDebugPrint\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x12f48c](0x12f48c.c) | \`FUN\_0012f48c\` | 功能未能确认；可见对 hashtable\_count、hashtable\_iterator 的调用。 | 未确认 | — |
| [0x12f570](0x12f570.c) | \`FUN\_0012f570\` | 功能未能确认。 | 未确认 | — |
| [0x12f5b0](0x12f5b0.c) | \`statsobjConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x12f614](0x12f614.c) | \`FUN\_0012f614\` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x20 处的操作。 | 未确认 | — |
| [0x12f674](0x12f674.c) | \`FUN\_0012f674\` | 功能未能确认；可见对 cstrConstruct、rsCStrAppendStrWithLen 的调用。 | 未确认 | — |
| [0x12f8ec](0x12f8ec.c) | \`FUN\_0012f8ec\` | 功能未能确认；可见对 cstrConstruct、rsCStrAppendStr 的调用。 | 未确认 | — |
| [0x12fac8](0x12fac8.c) | \`statsRecordSender\` | 功能未能确认；可见对 hashtable\_search、dbgprintf 的调用。 | 未确认 | — |
| [0x12fc34](0x12fc34.c) | \`checkGoneAwaySenders\` | 检查 GoneAwaySenders。 | 已注释 | — |
| [0x12fd50](0x12fd50.c) | \`statsobjClassInit\` | 功能未能确认；可见对 objGetObjInterface、pthread\_mutex\_init 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12fe94](0x12fe94.c) | \`statsobjClassExit\` | 功能未能确认；可见对 pthread\_mutex\_destroy、hashtable\_destroy 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x12fee4](0x12fee4.c) | \`FUN\_0012fee4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12ff1c](0x12ff1c.c) | \`FUN\_0012ff1c\` | 功能未能确认；可见对 hashtable\_destroy 的调用。 | 未确认 | — |
| [0x12ffbc](0x12ffbc.c) | \`FUN\_0012ffbc\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x1300b8](0x1300b8.c) | \`FUN\_001300b8\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、create\_hashtable 的调用。 | 未确认 | — |
| [0x13027c](0x13027c.c) | \`FUN\_0013027c\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、timeoutVal 的调用。 | 未确认 | — |
| [0x13030c](0x13030c.c) | \`dynstatsClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x130394](0x130394.c) | \`dynstats\_processCnf\` | 功能未能确认；可见对 nvlstGetParams、strcmp 的调用。 | 未确认 | — |
| [0x130974](0x130974.c) | \`dynstats\_initCnf\` | 功能未能确认；可见对 pthread\_rwlock\_init 的调用。 | 未确认 | — |
| [0x130a5c](0x130a5c.c) | \`dynstats\_destroyAllBuckets\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x130ae4](0x130ae4.c) | \`dynstats\_findBucket\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、strcmp 的调用。 | 未确认 | — |
| [0x130b78](0x130b78.c) | \`dynstats\_inc\` | 功能未能确认；可见对 pthread\_rwlock\_tryrdlock、hashtable\_search 的调用。 | 未确认 | — |
| [0x130f54](0x130f54.c) | \`FUN\_00130f54\` | 功能未能确认。 | 未确认 | — |
| [0x130f90](0x130f90.c) | \`strmSetiMaxFileSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x130f9c](0x130f9c.c) | \`strmSetiFileNumDigits\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 未确认 | — |
| [0x130fa8](0x130fa8.c) | \`strmSettOperationsMode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 未确认 | — |
| [0x130fb4](0x130fb4.c) | \`strmSettOpenMode\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x130fc0](0x130fc0.c) | \`strmSetsType\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x130fcc](0x130fcc.c) | \`strmSetiZipLevel\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb0 处的操作。 | 未确认 | — |
| [0x130fd8](0x130fd8.c) | \`strmSetbVeryReliableZip\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc5 处的操作。 | 未确认 | — |
| [0x130fe4](0x130fe4.c) | \`strmSetbSync\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5a 处的操作。 | 未确认 | — |
| [0x130ff0](0x130ff0.c) | \`strmSetbReopenOnTruncate\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5b 处的操作。 | 未确认 | — |
| [0x130ffc](0x130ffc.c) | \`strmSetsIOBufSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x131008](0x131008.c) | \`strmSetiSizeLimit\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x250 处的操作。 | 未确认 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x131014](0x131014.c) | \`strmSetiFlushInterval\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 200 处的操作。 | 未确认 | — |
| [0x131020](0x131020.c) | \`strmSetpszSizeLimitCmd\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 600 处的操作。 | 未确认 | — |
| [0x13102c](0x13102c.c) | \`strmSetcryprov\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x198 处的操作。 | 未确认 | — |
| [0x131038](0x131038.c) | \`strmSetcryprovData\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a0 处的操作。 | 未确认 | — |
| [0x131044](0x131044.c) | \`FUN\_00131044\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 未确认 | — |
| [0x1310b0](0x1310b0.c) | \`strmQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 0xc。 | 未确认 | — |
| [0x131288](0x131288.c) | \`FUN\_00131288\` | 功能未能确认；可见对 dbgprintf、open64 的调用。 | 未确认 | — |
| [0x13149c](0x13149c.c) | \`FUN\_0013149c\` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x1315cc](0x1315cc.c) | \`FUN\_001315cc\` | 功能未能确认；可见对 dbgprintf、fdatasync 的调用。 | 未确认 | — |
| [0x1316a4](0x1316a4.c) | \`FUN\_001316a4\` | 功能未能确认；可见对 getNumberDigits 的调用。 | 未确认 | — |
| [0x1316d4](0x1316d4.c) | \`FUN\_001316d4\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13173c](0x13173c.c) | \`FUN\_0013173c\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1319c4](0x1319c4.c) | \`FUN\_001319c4\` | 功能未能确认；可见对 strdup、genFileName 的调用。 | 未确认 | — |
| [0x131a34](0x131a34.c) | \`FUN\_00131a34\` | 功能未能确认；可见对 getFileSize、dbgprintf 的调用。 | 未确认 | — |
| [0x131b80](0x131b80.c) | \`FUN\_00131b80\` | 功能未能确认；可见通知条件变量的等待者、等待条件变量的操作。 | 未确认 | — |
| [0x131bd4](0x131bd4.c) | \`FUN\_00131bd4\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x131c98](0x131c98.c) | \`FUN\_00131c98\` | 功能未能确认；可见对 rsCStrSzStrCmp、strmSetsType 的调用。 | 未确认 | — |
| [0x131f0c](0x131f0c.c) | \`strmConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x131f90](0x131f90.c) | \`FUN\_00131f90\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x132018](0x132018.c) | \`FUN\_00132018\` | 功能未能确认；可见对 dbgprintf、strdup 的调用。 | 未确认 | — |
| [0x13227c](0x13227c.c) | \`FUN\_0013227c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x1323a8](0x1323a8.c) | \`FUN\_001323a8\` | 功能未能确认；可见对 dbgoprint、dbgprintf 的调用。 | 未确认 | — |
| [0x132590](0x132590.c) | \`FUN\_00132590\` | 功能未能确认；可见对 dbgoprint、pthread\_cond\_wait 的调用。 | 未确认 | — |
| [0x132760](0x132760.c) | \`FUN\_00132760\` | 功能未能确认；可见对 dbgoprint、lseek64 的调用。 | 未确认 | — |
| [0x132934](0x132934.c) | \`strmDestruct\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x132a50](0x132a50.c) | \`FUN\_00132a50\` | 功能未能确认；可见对 strmConstruct、strdup 的调用。 | 未确认 | — |
| [0x132b40](0x132b40.c) | \`FUN\_00132b40\` | 功能未能确认；函数体调用了 FUN\_00132590。 | 未确认 | — |
| [0x132da0](0x132da0.c) | \`FUN\_00132da0\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x132df0](0x132df0.c) | \`FUN\_00132df0\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x132e90](0x132e90.c) | \`FUN\_00132e90\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x132fa0](0x132fa0.c) | \`FUN\_00132fa0\` | 功能未能确认；可见对 srUtilItoA、strlen 的调用。 | 未确认 | — |
| [0x132fec](0x132fec.c) | \`FUN\_00132fec\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x1332d0](0x1332d0.c) | \`FUN\_001332d0\` | 功能未能确认；可见对 read、dbgoprint 的调用。 | 未确认 | — |
| [0x133584](0x133584.c) | \`FUN\_00133584\` | 功能未能确认；可见对 dbgoprint、lseek64 的调用。 | 未确认 | — |
| [0x1336a8](0x1336a8.c) | \`FUN\_001336a8\` | 功能未能确认；可见对 cstrConstruct、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x133a10](0x133a10.c) | \`strmDebugOutBuf\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x133a48](0x133a48.c) | \`strmReadMultiLine\` | 功能未能确认；可见对 cstrConstruct、cstrAppendCStr 的调用。 | 未确认 | — |
| [0x133bf0](0x133bf0.c) | \`strmMultiFileSeek\` | 功能未能确认；可见对 genFileName、dbgprintf 的调用。 | 未确认 | — |
| [0x133ce0](0x133ce0.c) | \`strmClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x133e04](0x133e04.c) | \`varQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 2。 | 未确认 | — |
| [0x133e50](0x133e50.c) | \`varConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x133e98](0x133e98.c) | \`varDestruct\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | — |
| [0x133f04](0x133f04.c) | \`varDebugPrint\` | 功能未能确认；可见对 cstrGetSzStrNoNULL、dbgoprint 的调用。 | 未确认 | — |
| [0x133f74](0x133f74.c) | \`varClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x134048](0x134048.c) | \`wtpDestruct\` | 功能未能确认；可见对 wtiDestruct、pthread\_cond\_destroy 的调用。 | 未确认 | — |
| [0x1340ec](0x1340ec.c) | \`wtpConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x1341d4](0x1341d4.c) | \`FUN\_001341d4\` | 功能未能确认；可见对 wtiSetState、dbgprintf 的调用。 | 未确认 | — |
| [0x13427c](0x13427c.c) | \`FUN\_0013427c\` | 功能未能确认；可见对 dbgprintf、pthread\_cond\_broadcast 的调用。 | 未确认 | — |
| [0x1342d8](0x1342d8.c) | \`FUN\_001342d8\` | 功能未能确认；可见对 sigfillset、pthread\_sigmask 的调用。 | 未确认 | 子程序不返回 |
| [0x134438](0x134438.c) | \`wtpConstructFinalize\` | 功能未能确认；可见对 dbgprintf、wtiConstruct 的调用。 | 未确认 | — |
| [0x134558](0x134558.c) | \`wtpSetState\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x134564](0x134564.c) | \`wtpChkStopWrkr\` | 功能未能确认；通过 param\_1 + 0xe8 处的函数指针间接调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1345e8](0x1345e8.c) | \`wtpShutdownAll\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1347ec](0x1347ec.c) | \`wtpCancelAll\` | 功能未能确认；可见对 wtiCancelThrd 的调用。 | 未确认 | — |
| [0x134830](0x134830.c) | \`wtpAdviseMaxWorkers\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x134a5c](0x134a5c.c) | \`wtpSettoWrkShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x134a68](0x134a68.c) | \`wtpSetwtpState\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x134a74](0x134a74.c) | \`wtpSetiNumWorkerThreads\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x14 处的操作。 | 未确认 | — |
| [0x134a80](0x134a80.c) | \`wtpSetpUsr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x134a8c](0x134a8c.c) | \`wtpSetpmutUsr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe0 处的操作。 | 未确认 | — |
| [0x134a98](0x134a98.c) | \`wtpSetpfChkStopWrkr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe8 处的操作。 | 未确认 | — |
| [0x134aa4](0x134aa4.c) | \`wtpSetpfRateLimiter\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x100 处的操作。 | 未确认 | — |
| [0x134ab0](0x134ab0.c) | \`wtpSetpfGetDeqBatchSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf0 处的操作。 | 未确认 | — |
| [0x134abc](0x134abc.c) | \`wtpSetpfDoWork\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x108 处的操作。 | 未确认 | — |
| [0x134ac8](0x134ac8.c) | \`wtpSetpfObjProcessed\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xf8 处的操作。 | 未确认 | — |
| [0x134ad4](0x134ad4.c) | \`wtpSetDbgHdr\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x134b44](0x134b44.c) | \`wtpClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x134b90](0x134b90.c) | \`wtpClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x134c50](0x134c50.c) | \`wtiDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x134cc8](0x134cc8.c) | \`FUN\_00134cc8\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x134d64](0x134d64.c) | \`wtiConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x134dc8](0x134dc8.c) | \`wtiGetState\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x134e00](0x134e00.c) | \`wtiSetAlwaysRunning\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1c 处的操作。 | 未确认 | — |
| [0x134e10](0x134e10.c) | \`wtiSetState\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 未确认 | — |
| [0x134e60](0x134e60.c) | \`wtiWakeupThrd\` | 功能未能确认；可见对 wtiGetState、pthread\_kill 的调用。 | 未确认 | — |
| [0x134eb8](0x134eb8.c) | \`wtiCancelThrd\` | 功能未能确认；可见对 wtiGetState、pthread\_kill 的调用。 | 未确认 | — |
| [0x134f90](0x134f90.c) | \`wtiNewIParam\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x13506c](0x13506c.c) | \`wtiConstructFinalize\` | 功能未能确认；可见对 dbgprintf、calloc 的调用。 | 未确认 | — |
| [0x135158](0x135158.c) | \`wtiWorker\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x135508](0x135508.c) | \`wtiSetpWtp\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x135514](0x135514.c) | \`wtiSetDbgHdr\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x135584](0x135584.c) | \`wtiGetDummy\` | 功能未能确认；可见对 pthread\_getspecific、wtiConstruct 的调用。 | 未确认 | — |
| [0x1355fc](0x1355fc.c) | \`wtiClassExit\` | 功能未能确认；可见对 pthread\_key\_delete 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x135658](0x135658.c) | \`wtiClassInit\` | 功能未能确认；可见对 objGetObjInterface、pthread\_key\_create 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1357d8](0x1357d8.c) | \`FUN\_001357d8\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1358b8](0x1358b8.c) | \`qqueueConstruct\` | 功能未能确认；可见对 glblGetWorkDirRaw、calloc 的调用。 | 未确认 | — |
| [0x1359a8](0x1359a8.c) | \`FUN\_001359a8\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x135a4c](0x135a4c.c) | \`FUN\_00135a4c\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x248 处的操作。 | 未确认 | — |
| [0x135a90](0x135a90.c) | \`FUN\_00135a90\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x135afc](0x135afc.c) | \`FUN\_00135afc\` | 功能未能确认；可见对 snprintf、strdup 的调用。 | 未确认 | — |
| [0x135c3c](0x135c3c.c) | \`FUN\_00135c3c\` | 功能未能确认；可见对 msgDestruct、dbgoprint 的调用。 | 未确认 | — |
| [0x135d54](0x135d54.c) | \`FUN\_00135d54\` | 功能未能确认；可见对 dbgoprint、msgDestruct 的调用。 | 未确认 | — |
| [0x135df8](0x135df8.c) | \`FUN\_00135df8\` | 功能未能确认；函数体调用了 FUN\_00135d54。 | 未确认 | — |
| [0x135e10](0x135e10.c) | \`FUN\_00135e10\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x135e3c](0x135e3c.c) | \`FUN\_00135e3c\` | 功能未能确认；可见对 MsgGetSeverity、dbgoprint 的调用。 | 未确认 | — |
| [0x135f24](0x135f24.c) | \`FUN\_00135f24\` | 功能未能确认；可见对 dbgoprint、asprintf 的调用。 | 未确认 | — |
| [0x13635c](0x13635c.c) | \`FUN\_0013635c\` | 功能未能确认；可见对 msgDestruct 的调用。 | 未确认 | — |
| [0x1363c0](0x1363c0.c) | \`FUN\_001363c0\` | 功能未能确认；可见对 wtiGetDummy 的调用。 | 未确认 | — |
| [0x13642c](0x13642c.c) | \`FUN\_0013642c\` | 功能未能确认；可见对 wtiGetDummy 的调用。 | 未确认 | — |
| [0x1364b8](0x1364b8.c) | \`FUN\_001364b8\` | 功能未能确认；可见对 \_\_errno\_location、dbgoprint 的调用。 | 未确认 | — |
| [0x136b24](0x136b24.c) | \`qqueueDestruct\` | 功能未能确认；可见对 dbgoprint、wtpSetState 的调用。 | 未确认 | — |
| [0x137270](0x137270.c) | \`FUN\_00137270\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x1372c0](0x1372c0.c) | \`FUN\_001372c0\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x248 处的操作。 | 未确认 | — |
| [0x137340](0x137340.c) | \`FUN\_00137340\` | 功能未能确认；可见对 dbgoprint、timeoutComp 的调用。 | 未确认 | — |
| [0x137784](0x137784.c) | \`FUN\_00137784\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 未确认 | — |
| [0x1377d8](0x1377d8.c) | \`FUN\_001377d8\` | 功能未能确认；可见对 dbgoprint、wtpAdviseMaxWorkers 的调用。 | 未确认 | — |
| [0x137898](0x137898.c) | \`FUN\_00137898\` | 功能未能确认；可见对 pthread\_setcancelstate、dbgoprint 的调用。 | 未确认 | — |
| [0x137968](0x137968.c) | \`FUN\_00137968\` | 功能未能确认；可见对 rsCStrSzStrCmp 的调用。 | 未确认 | — |
| [0x137a18](0x137a18.c) | \`FUN\_00137a18\` | 直接返回常量 0。 | 已注释 | — |
| [0x137a20](0x137a20.c) | \`FUN\_00137a20\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x137b78](0x137b78.c) | \`FUN\_00137b78\` | 功能未能确认；可见对 MsgAddRef、dbgprintf 的调用。 | 未确认 | — |
| [0x137d50](0x137d50.c) | \`FUN\_00137d50\` | 功能未能确认；可见对 pthread\_setcancelstate 的调用。 | 未确认 | — |
| [0x137da4](0x137da4.c) | \`FUN\_00137da4\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1380d4](0x1380d4.c) | \`FUN\_001380d4\` | 功能未能确认；可见对 pthread\_setcancelstate、dbgoprint 的调用。 | 未确认 | — |
| [0x13831c](0x13831c.c) | \`qqueueDbgPrint\` | 功能未能确认；可见对 dbgoprint 的调用。 | 未确认 | — |
| [0x138584](0x138584.c) | \`qqueueSetDefaultsActionQueue\` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x1385f8](0x1385f8.c) | \`qqueueSetDefaultsRulesetQueue\` | 功能未能确认；可见将 8 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x13866c](0x13866c.c) | \`qqueueSetSpoolDir\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x1386c0](0x1386c0.c) | \`qqueueSetFilePrefix\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13872c](0x13872c.c) | \`qqueueSetMaxFileSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1e8 处的操作。 | 未确认 | — |
| [0x138748](0x138748.c) | \`qqueueEnqMsg\` | 功能未能确认；可见对 pthread\_setcancelstate、dbgoprint 的调用。 | 未确认 | — |
| [0x138800](0x138800.c) | \`FUN\_00138800\` | 功能未能确认；可见对 pthread\_setcancelstate、MsgAddRef 的调用。 | 未确认 | — |
| [0x13898c](0x13898c.c) | \`queueCnfParamsSet\` | 功能未能确认；可见对 nvlstGetParams、cnfparamvalsIsSet 的调用。 | 未确认 | — |
| [0x1389e4](0x1389e4.c) | \`qqueueApplyCnfParam\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x138f30](0x138f30.c) | \`qqueueSetbSyncQueueFiles\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 未确认 | — |
| [0x138f3c](0x138f3c.c) | \`qqueueSetiPersistUpdCnt\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 未确认 | — |
| [0x138f48](0x138f48.c) | \`qqueueSetiDeqtWinFromHr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x9c 处的操作。 | 未确认 | — |
| [0x138f54](0x138f54.c) | \`qqueueSetiDeqtWinToHr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xa0 处的操作。 | 未确认 | — |
| [0x138f60](0x138f60.c) | \`qqueueSettoQShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 未确认 | — |
| [0x138f6c](0x138f6c.c) | \`qqueueSettoActShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7c 处的操作。 | 未确认 | — |
| [0x138f78](0x138f78.c) | \`qqueueSettoWrkShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x80 处的操作。 | 未确认 | — |
| [0x138f84](0x138f84.c) | \`qqueueSettoEnq\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 未确认 | — |
| [0x138f90](0x138f90.c) | \`qqueueSetiHighWtrMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 未确认 | — |
| [0x138f9c](0x138f9c.c) | \`qqueueSetiLowWtrMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 未确认 | — |
| [0x138fa8](0x138fa8.c) | \`qqueueSetiDiscardMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 100 处的操作。 | 未确认 | — |
| [0x138fb4](0x138fb4.c) | \`qqueueSetiDiscardSeverity\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 未确认 | — |
| [0x138fc0](0x138fc0.c) | \`qqueueSetiLightDlyMrk\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6c 处的操作。 | 未确认 | — |
| [0x138fcc](0x138fcc.c) | \`qqueueSetiNumWorkerThreads\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 未确认 | — |
| [0x138fd8](0x138fd8.c) | \`qqueueSetiMinMsgsPerWrkr\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 未确认 | — |
| [0x138fe4](0x138fe4.c) | \`qqueueSetbSaveOnShutdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1d 处的操作。 | 未确认 | — |
| [0x138ff0](0x138ff0.c) | \`qqueueSetpAction\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 未确认 | — |
| [0x138ffc](0x138ffc.c) | \`qqueueSetiDeqSlowdown\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x98 处的操作。 | 未确认 | — |
| [0x139008](0x139008.c) | \`qqueueSetiDeqBatchSize\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x94 处的操作。 | 未确认 | — |
| [0x139014](0x139014.c) | \`qqueueSetsizeOnDiskMax\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1f0 处的操作。 | 未确认 | — |
| [0x139020](0x139020.c) | \`qqueueStart\` | 功能未能确认；可见对 dbgoprint、strdup 的调用。 | 未确认 | — |
| [0x139d44](0x139d44.c) | \`qqueueClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x139ec8](0x139ec8.c) | \`FUN\_00139ec8\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x139f04](0x139f04.c) | \`rulesetQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 8。 | 未确认 | — |
| [0x139fe0](0x139fe0.c) | \`rulesetKeyDestruct\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x139ff8](0x139ff8.c) | \`FUN\_00139ff8\` | 功能未能确认；可见对 llExecFunc 的调用。 | 未确认 | — |
| [0x13a020](0x13a020.c) | \`FUN\_0013a020\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x13a138](0x13a138.c) | \`FUN\_0013a138\` | 功能未能确认；可见对 dbgprintf、llExecFunc 的调用。 | 未确认 | — |
| [0x13a184](0x13a184.c) | \`FUN\_0013a184\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x13a28c](0x13a28c.c) | \`FUN\_0013a28c\` | 功能未能确认；函数体调用了 FUN\_0013a184。 | 未确认 | — |
| [0x13a2b0](0x13a2b0.c) | \`FUN\_0013a2b0\` | 功能未能确认；可见对 dbgprintf、startMainQueue 的调用。 | 未确认 | — |
| [0x13a2ec](0x13a2ec.c) | \`rulesetGetRuleset\` | 将调用转交给 llFind。 | 已注释 | — |
| [0x13a300](0x13a300.c) | \`FUN\_0013a300\` | 功能未能确认；可见对 rulesetGetRuleset、dbgprintf 的调用。 | 未确认 | — |
| [0x13a368](0x13a368.c) | \`FUN\_0013a368\` | 功能未能确认；可见对 rulesetGetRuleset、dbgprintf 的调用。 | 未确认 | — |
| [0x13a3d0](0x13a3d0.c) | \`rulesetConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x13a41c](0x13a41c.c) | \`rulesetDestruct\` | 功能未能确认；可见对 dbgprintf、qqueueDestruct 的调用。 | 未确认 | — |
| [0x13a4c4](0x13a4c4.c) | \`rulesetDestructForLinkedList\` | 功能未能确认；可见对 rulesetDestruct 的调用。 | 未确认 | — |
| [0x13a4e4](0x13a4e4.c) | \`rulesetDebugPrint\` | 功能未能确认；可见对 dbgoprint、cnfstmtPrint 的调用。 | 未确认 | — |
| [0x13a540](0x13a540.c) | \`FUN\_0013a540\` | 功能未能确认；可见对 dbgprintf、rulesetDebugPrint 的调用。 | 未确认 | — |
| [0x13a5b8](0x13a5b8.c) | \`FUN\_0013a5b8\` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 未确认 | — |
| [0x13a5f8](0x13a5f8.c) | \`FUN\_0013a5f8\` | 功能未能确认；可见对 strdup、llAppend 的调用。 | 未确认 | — |
| [0x13a64c](0x13a64c.c) | \`FUN\_0013a64c\` | 功能未能确认；可见对 llDestroy、llInit 的调用。 | 未确认 | — |
| [0x13a6a0](0x13a6a0.c) | \`FUN\_0013a6a0\` | 功能未能确认；可见对 dbgprintf、createMainQueue 的调用。 | 未确认 | 全局起始猜测 |
| [0x13a770](0x13a770.c) | \`FUN\_0013a770\` | 功能未能确认；可见对 msgSetJSONFromVar 的调用。 | 未确认 | — |
| [0x13a7d4](0x13a7d4.c) | \`FUN\_0013a7d4\` | 功能未能确认；可见对 dbgprintf、cnfstmtPrintOnly 的调用。 | 未确认 | — |
| [0x13aecc](0x13aecc.c) | \`FUN\_0013aecc\` | 功能未能确认；可见对 dbgprintf、actionCommitAllDirect 的调用。 | 未确认 | 全局起始猜测 |
| [0x13b008](0x13b008.c) | \`activateRulesetQueues\` | 功能未能确认；可见对 llExecFunc 的调用。 | 未确认 | — |
| [0x13b03c](0x13b03c.c) | \`rulesetOptimizeAll\` | 功能未能确认；可见对 dbgprintf、llExecFunc 的调用。 | 未确认 | — |
| [0x13b088](0x13b088.c) | \`rulesetProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x13b2b4](0x13b2b4.c) | \`rulesetClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13b328](0x13b328.c) | \`rulesetClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13b480](0x13b480.c) | \`FUN\_0013b480\` | 功能未能确认。 | 未确认 | — |
| [0x13b4b4](0x13b4b4.c) | \`propQueryInterface\` | 功能未能确认；检查条件 \*param\_1 == 1。 | 未确认 | — |
| [0x13b548](0x13b548.c) | \`propDestruct\` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 未确认 | — |
| [0x13b5d0](0x13b5d0.c) | \`FUN\_0013b5d0\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x13b610](0x13b610.c) | \`propDebugPrint\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x13b634](0x13b634.c) | \`FUN\_0013b634\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x13b6c0](0x13b6c0.c) | \`propConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x13b720](0x13b720.c) | \`FUN\_0013b720\` | 功能未能确认；可见对 propConstruct、propDestruct 的调用。 | 未确认 | — |
| [0x13b7a4](0x13b7a4.c) | \`FUN\_0013b7a4\` | 功能未能确认；可见对 strcmp、propDestruct 的调用。 | 未确认 | — |
| [0x13b820](0x13b820.c) | \`propClassExit\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_0016cbe0 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13b834](0x13b834.c) | \`propClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13b900](0x13b900.c) | \`FUN\_0013b900\` | 功能未能确认；可见对 snprintf、logmsgInternal 的调用。 | 未确认 | — |
| [0x13b964](0x13b964.c) | \`FUN\_0013b964\` | 功能未能确认；可见对 time、snprintf 的调用。 | 未确认 | — |
| [0x13ba3c](0x13ba3c.c) | \`FUN\_0013ba3c\` | 功能未能确认；可见对 MsgAddRef、MsgDup 的调用。 | 未确认 | — |
| [0x13baf0](0x13baf0.c) | \`ratelimitMsg\` | 功能未能确认；可见对 msgDestruct、MsgAddRef 的调用。 | 未确认 | — |
| [0x13bd30](0x13bd30.c) | \`ratelimitChecked\` | 功能未能确认。 | 未确认 | — |
| [0x13bd50](0x13bd50.c) | \`ratelimitAddMsg\` | 功能未能确认；可见对 ratelimitMsg、submitMsg2 的调用。 | 未确认 | — |
| [0x13be30](0x13be30.c) | \`ratelimitNew\` | 功能未能确认；可见对 calloc、snprintf 的调用。 | 未确认 | — |
| [0x13bef8](0x13bef8.c) | \`ratelimitSetLinuxLike\` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 未确认 | — |
| [0x13bf08](0x13bf08.c) | \`ratelimitSetThreadSafe\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x13bf1c](0x13bf1c.c) | \`ratelimitSetNoTimeCache\` | 功能未能确认；可见对 pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x13bf30](0x13bf30.c) | \`ratelimitSetSeverity\` | 将 param\_2 写入 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x13bf38](0x13bf38.c) | \`ratelimitDestruct\` | 功能未能确认；可见对 submitMsg2、msgDestruct 的调用。 | 未确认 | — |
| [0x13bf9c](0x13bf9c.c) | \`ratelimitModExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13c038](0x13c038.c) | \`ratelimitModInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13c148](0x13c148.c) | \`FUN\_0013c148\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x13c174](0x13c174.c) | \`FUN\_0013c174\` | 功能未能确认；可见对 strlen、es\_newStrFromCStr 的调用。 | 未确认 | — |
| [0x13c1d0](0x13c1d0.c) | \`FUN\_0013c1d0\` | 功能未能确认；可见对 \_\_errno\_location、rs\_strerror\_r 的调用。 | 未确认 | — |
| [0x13cbfc](0x13cbfc.c) | \`FUN\_0013cbfc\` | 功能未能确认；可见对 bsearch、strlen 的调用。 | 未确认 | — |
| [0x13cc64](0x13cc64.c) | \`FUN\_0013cc64\` | 功能未能确认；可见调用方 lookupDestroyCnf。 | 未确认 | — |
| [0x13cc98](0x13cc98.c) | \`FUN\_0013cc98\` | 功能未能确认；可见调用方 lookupDestroyCnf。 | 未确认 | — |
| [0x13cd68](0x13cd68.c) | \`FUN\_0013cd68\` | 功能未能确认；可见对 dbgprintf、calloc 的调用。 | 未确认 | — |
| [0x13ced4](0x13ced4.c) | \`FUN\_0013ced4\` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x13d00c](0x13d00c.c) | \`FUN\_0013d00c\` | 功能未能确认；可见对 strlen、es\_newStrFromCStr 的调用。 | 未确认 | — |
| [0x13d0ac](0x13d0ac.c) | \`lookupInitCnf\` | 功能未能确认。 | 未确认 | — |
| [0x13d0b4](0x13d0b4.c) | \`lookupDestroyCnf\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x13d178](0x13d178.c) | \`lookupFindTable\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x13d1c4](0x13d1c4.c) | \`lookupReload\` | 功能未能确认；可见对 pthread\_mutex\_trylock、strdup 的调用。 | 未确认 | — |
| [0x13d264](0x13d264.c) | \`lookupDoHUP\` | 功能未能确认；可见对 lookupReload 的调用。 | 未确认 | — |
| [0x13d2ac](0x13d2ac.c) | \`lookupPendingReloadCount\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x13d310](0x13d310.c) | \`lookupKey\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、pthread\_rwlock\_unlock 的调用。 | 未确认 | — |
| [0x13d354](0x13d354.c) | \`lookupTableDefProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x13d648](0x13d648.c) | \`lookupClassExit\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13d6ac](0x13d6ac.c) | \`lookupClassInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13d734](0x13d734.c) | \`FUN\_0013d734\` | 功能未能确认。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13d740](0x13d740.c) | \`FUN\_0013d740\` | 功能未能确认。 | 未确认 | — |
| [0x13d78c](0x13d78c.c) | \`FUN\_0013d78c\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x13d7a4](0x13d7a4.c) | \`FUN\_0013d7a4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x13d7d4](0x13d7d4.c) | \`FUN\_0013d7d4\` | 功能未能确认；可见对 llFindAndDelete、llGetNumElts 的调用。 | 未确认 | — |
| [0x13d818](0x13d818.c) | \`FUN\_0013d818\` | 功能未能确认；可见对 skipWhiteSpace 的调用。 | 未确认 | — |
| [0x13d8e4](0x13d8e4.c) | \`FUN\_0013d8e4\` | 功能未能确认；可见对 skipWhiteSpace、\_\_ctype\_b\_loc 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x13daf4](0x13daf4.c) | \`FUN\_0013daf4\` | 功能未能确认；函数体调用了 FUN\_0013d8e4。 | 未确认 | — |
| [0x13db98](0x13db98.c) | \`FUN\_0013db98\` | 功能未能确认；可见对 skipWhiteSpace、getSubString 的调用。 | 未确认 | — |
| [0x13dc8c](0x13dc8c.c) | \`FUN\_0013dc8c\` | 功能未能确认；可见对 getSubString、realloc 的调用。 | 未确认 | — |
| [0x13de08](0x13de08.c) | \`FUN\_0013de08\` | 功能未能确认；可见对 getSubString、getpwnam\_r 的调用。 | 未确认 | — |
| [0x13df0c](0x13df0c.c) | \`FUN\_0013df0c\` | 功能未能确认；可见对 skipWhiteSpace 的调用。 | 未确认 | — |
| [0x13df94](0x13df94.c) | \`FUN\_0013df94\` | 功能未能确认；可见对 skipWhiteSpace、\_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x13e01c](0x13e01c.c) | \`FUN\_0013e01c\` | 功能未能确认；可见对 cstrConstruct、cstrConvSzStrAndDestruct 的调用。 | 未确认 | — |
| [0x13e11c](0x13e11c.c) | \`FUN\_0013e11c\` | 功能未能确认；可见对 calloc、llAppend 的调用。 | 未确认 | — |
| [0x13e1b4](0x13e1b4.c) | \`FUN\_0013e1b4\` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x13e1cc](0x13e1cc.c) | \`FUN\_0013e1cc\` | 功能未能确认；可见对 cstrConstruct、cstrGetSzStrNoNULL 的调用。 | 未确认 | — |
| [0x13e278](0x13e278.c) | \`FUN\_0013e278\` | 将调用转交给 FUN\_0013e1cc，不传入参数。 | 已注释 | — |
| [0x13e284](0x13e284.c) | \`FUN\_0013e284\` | 将调用转交给 FUN\_0013e1cc，不传入参数。 | 已注释 | — |
| [0x13e290](0x13e290.c) | \`regCfSysLineHdlr2\` | 功能未能确认；可见对 llFind、calloc 的调用。 | 未确认 | — |
| [0x13e3e0](0x13e3e0.c) | \`regCfSysLineHdlr\` | 将调用转交给 regCfSysLineHdlr2，不传入参数。 | 已注释 | — |
| [0x13e3e8](0x13e3e8.c) | \`unregCfSysLineHdlrs\` | 将调用转交给 llDestroy。 | 已注释 | — |
| [0x13e3f4](0x13e3f4.c) | \`unregCfSysLineHdlrs4Owner\` | 功能未能确认；可见对 llExecFunc 的调用。 | 未确认 | — |
| [0x13e428](0x13e428.c) | \`processCfSysLineCommand\` | 功能未能确认；可见对 llFind、llGetNextElt 的调用。 | 未确认 | — |
| [0x13e61c](0x13e61c.c) | \`dbgPrintCfSysLineHandlers\` | 功能未能确认；可见对 dbgprintf、llGetNextElt 的调用。 | 未确认 | — |
| [0x13e724](0x13e724.c) | \`cfsyslineInit\` | 功能未能确认；可见对 objGetObjInterface、llInit 的调用。 | 未确认 | — |
| [0x13e7a4](0x13e7a4.c) | \`FUN\_0013e7a4\` | 功能未能确认；可见对 getsockopt、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x13e8c0](0x13e8c0.c) | \`sd\_listen\_fds\` | 功能未能确认；可见对 getenv、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x13ea24](0x13ea24.c) | \`sd\_is\_fifo\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x13ead4](0x13ead4.c) | \`sd\_is\_special\` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 未确认 | — |
| [0x13ebd0](0x13ebd0.c) | \`sd\_is\_socket\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x13ec88](0x13ec88.c) | \`sd\_is\_socket\_inet\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x13ed8c](0x13ed8c.c) | \`sd\_is\_socket\_unix\` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x13ee98](0x13ee98.c) | \`sd\_is\_mq\` | 功能未能确认；可见对 mq\_getattr、stpcpy 的调用。 | 未确认 | — |
| [0x13ef80](0x13ef80.c) | \`sd\_notify\` | 功能未能确认；可见对 getenv、socket 的调用。 | 未确认 | — |
| [0x13f0f8](0x13f0f8.c) | \`sd\_notifyf\` | 功能未能确认；可见对 vasprintf、sd\_notify 的调用。 | 未确认 | — |
| [0x13f1ac](0x13f1ac.c) | \`sd\_booted\` | 功能未能确认；函数体调用了 FUN\_00147900。 | 未确认 | — |
| [0x13f1e8](0x13f1e8.c) | \`FUN\_0013f1e8\` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x13f250](0x13f250.c) | \`FUN\_0013f250\` | 调用 free 释放堆内存。 | 已注释 | 全局起始猜测 |
| [0x13f2e8](0x13f2e8.c) | \`FUN\_0013f2e8\` | 功能未能确认；可见对 strcasecmp、dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x13f44c](0x13f44c.c) | \`FUN\_0013f44c\` | 功能未能确认。 | 未确认 | — |
| [0x13f4c4](0x13f4c4.c) | \`FUN\_0013f4c4\` | 功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。 | 未确认 | — |
| [0x13f554](0x13f554.c) | \`FUN\_0013f554\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x13f5b4](0x13f5b4.c) | \`FUN\_0013f5b4\` | 功能未能确认；函数体调用了 FUN\_0013f554。 | 未确认 | — |
| [0x13f5fc](0x13f5fc.c) | \`FUN\_0013f5fc\` | 功能未能确认；可见对 dbgprintf、srSleep 的调用。 | 未确认 | — |
| [0x13f9bc](0x13f9bc.c) | \`FUN\_0013f9bc\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x13fa5c](0x13fa5c.c) | \`FUN\_0013fa5c\` | 功能未能确认；可见对 dbgprintf、realloc 的调用。 | 未确认 | — |
| [0x13fd40](0x13fd40.c) | \`FUN\_0013fd40\` | 功能未能确认；可见对 qqueueStart、modGetName 的调用。 | 未确认 | — |
| [0x13fdf4](0x13fdf4.c) | \`FUN\_0013fdf4\` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x20 处的操作。 | 未确认 | — |
| [0x13fe7c](0x13fe7c.c) | \`FUN\_0013fe7c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x13ff88](0x13ff88.c) | \`FUN\_0013ff88\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x1402f4](0x1402f4.c) | \`FUN\_001402f4\` | 功能未能确认；可见对 tplToString、tplToArray 的调用。 | 未确认 | — |
| [0x1405bc](0x1405bc.c) | \`FUN\_001405bc\` | 功能未能确认；可见对 dbgprintf、MsgAddRef 的调用。 | 未确认 | — |
| [0x14076c](0x14076c.c) | \`FUN\_0014076c\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | 全局起始猜测 |
| [0x140880](0x140880.c) | \`FUN\_00140880\` | 功能未能确认；可见将 0 写入 param\_3 偏移 200 处的操作。 | 未确认 | — |
| [0x140940](0x140940.c) | \`actionDestruct\` | 功能未能确认；可见对 modGetName、strcmp 的调用。 | 未确认 | — |
| [0x1409ec](0x1409ec.c) | \`actionConstruct\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x140ab0](0x140ab0.c) | \`actionConstructFinalize\` | 功能未能确认；可见对 modGetName、strcmp 的调用。 | 未确认 | 全局起始猜测 |
| [0x14128c](0x14128c.c) | \`actionSetGlobalResumeInterval\` | 功能未能确认；可见将 param\_1 写入 DAT\_0016e7f8 的操作。 | 未确认 | — |
| [0x1412a0](0x1412a0.c) | \`actionCommitAllDirect\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x141354](0x141354.c) | \`actionRemoveWorker\` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 未确认 | — |
| [0x1413c8](0x1413c8.c) | \`actionCallHUPHdlr\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x1414ec](0x1414ec.c) | \`actionWriteToAction\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x141688](0x141688.c) | \`FUN\_00141688\` | 功能未能确认；可见对 \_\_sigsetjmp、mutexCancelCleanup 的调用。 | 未确认 | 全局起始猜测 |
| [0x1417ac](0x1417ac.c) | \`activateActions\` | 功能未能确认；间接跳转在伪代码中表示为通过 DAT\_0016d528 的调用。 | 未确认 | 全局起始猜测、跳转表未恢复、间接跳转当调用 |
| [0x1417d0](0x1417d0.c) | \`addAction\` | 添加 Action。 | 已注释 | 寄存器继承冲突、全局起始猜测、重跑延迟死代码 |
| [0x141d24](0x141d24.c) | \`actionNewInst\` | 功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。 | 未确认 | — |
| [0x141e84](0x141e84.c) | \`actionClassInit\` | 功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。 | 未确认 | 全局起始猜测 |
| [0x1424a0](0x1424a0.c) | \`FUN\_001424a0\` | 功能未能确认；可见对 dbgprintf、timeoutComp 的调用。 | 未确认 | — |
| [0x142608](0x142608.c) | \`FUN\_00142608\` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | 子程序不返回 |
| [0x142730](0x142730.c) | \`thrdTerminate\` | 功能未能确认；可见对 dbgprintf、pthread\_cancel 的调用。 | 未确认 | — |
| [0x142794](0x142794.c) | \`FUN\_00142794\` | 功能未能确认；可见对 thrdTerminate、pthread\_join 的调用。 | 未确认 | — |
| [0x142804](0x142804.c) | \`thrdTerminateAll\` | 功能未能确认；可见对 llDestroy 的调用。 | 未确认 | — |
| [0x142824](0x142824.c) | \`thrdCreate\` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 未确认 | — |
| [0x1428e4](0x1428e4.c) | \`thrdInit\` | 将调用转交给 llInit。 | 已注释 | — |
| [0x142900](0x142900.c) | \`thrdExit\` | 将调用转交给 llDestroy。 | 已注释 | — |
| [0x14290c](0x14290c.c) | \`rsParsDestruct\` | 功能未能确认；可见对 rsCStrDestruct 的调用。 | 未确认 | — |
| [0x142940](0x142940.c) | \`rsParsConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x14297c](0x14297c.c) | \`rsParsAssignString\` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 未确认 | — |
| [0x14298c](0x14298c.c) | \`rsParsConstructFromSz\` | 功能未能确认；可见对 rsCStrConstructFromszStr、rsParsConstruct 的调用。 | 未确认 | — |
| [0x142a04](0x142a04.c) | \`parsInt\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x142ac4](0x142ac4.c) | \`parsSkipAfterChar\` | 功能未能确认。 | 未确认 | — |
| [0x142b2c](0x142b2c.c) | \`parsSkipWhitespace\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x142b8c](0x142b8c.c) | \`parsDelimCStr\` | 功能未能确认；可见对 cstrConstruct、parsSkipWhitespace 的调用。 | 未确认 | — |
| [0x142cb8](0x142cb8.c) | \`parsQuotedCStr\` | 功能未能确认；可见对 parsSkipAfterChar、cstrConstruct 的调用。 | 未确认 | — |
| [0x142dfc](0x142dfc.c) | \`parsAddrWithBits\` | 功能未能确认；可见对 cstrConstruct、parsSkipWhitespace 的调用。 | 未确认 | — |
| [0x143168](0x143168.c) | \`parsIsAtEndOfParseString\` | 返回表达式 (int)\*(undefined8 \*)(\*param\_1 + 0x10) &lt;= (int)param\_1\[1\] 的值。 | 已注释 | — |
| [0x143180](0x143180.c) | \`rsParsGetParsePointer\` | 功能未能确认。 | 未确认 | — |
| [0x1431a0](0x1431a0.c) | \`parsPeekAtCharAtParsPtr\` | 返回表达式 \*(undefined1 \*)(\*(long \*)\*param\_1 + (long)\*(int \*)(param\_1 + 1)) 的值。 | 已注释 | — |
| [0x1431b4](0x1431b4.c) | \`parsGetCurrentPosition\` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1431bc](0x1431bc.c) | \`create\_hashtable\` | 创建 hashtable。 | 已注释 | — |
| [0x14329c](0x14329c.c) | \`hash\` | 功能未能确认；通过 param\_1 + 0x20 处的函数指针间接调用。 | 未确认 | — |
| [0x1432cc](0x1432cc.c) | \`hashtable\_count\` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1432d4](0x1432d4.c) | \`hashtable\_insert\` | 功能未能确认；可见对 realloc、hash 的调用。 | 未确认 | — |
| [0x1434d0](0x1434d0.c) | \`hashtable\_search\` | 功能未能确认；可见对 hash 的调用。 | 未确认 | — |
| [0x14354c](0x14354c.c) | \`hashtable\_remove\` | 功能未能确认；可见对 hash 的调用。 | 未确认 | — |
| [0x14360c](0x14360c.c) | \`hashtable\_destroy\` | 功能未能确认；检查条件 param\_2 == 0。 | 未确认 | — |
| [0x1436d4](0x1436d4.c) | \`hash\_from\_string\` | 功能未能确认。 | 未确认 | — |
| [0x1436f8](0x1436f8.c) | \`key\_equals\_string\` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x143714](0x143714.c) | \`hashtable\_iterator\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x14377c](0x14377c.c) | \`hashtable\_iterator\_advance\` | 功能未能确认。 | 未确认 | — |
| [0x1437fc](0x1437fc.c) | \`hashtable\_iterator\_remove\` | 功能未能确认；可见对 hashtable\_iterator\_advance 的调用。 | 未确认 | — |
| [0x14388c](0x14388c.c) | \`hashtable\_iterator\_search\` | 功能未能确认；可见对 hash 的调用。 | 未确认 | — |
| [0x143938](0x143938.c) | \`FUN\_00143938\` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 未确认 | — |
| [0x143994](0x143994.c) | \`ochConstruct\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x1439dc](0x1439dc.c) | \`ochAddLine\` | 功能未能确认；可见对 ochConstruct、strlen 的调用。 | 未确认 | — |
| [0x143bd8](0x143bd8.c) | \`ochFind\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x143c3c](0x143c3c.c) | \`ochDeleteAll\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x143cb0](0x143cb0.c) | \`ochPrintList\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x143d50](0x143d50.c) | \`FUN\_00143d50\` | 功能未能确认；可见分配清零的内存的操作。 | 未确认 | — |
| [0x143da0](0x143da0.c) | \`FUN\_00143da0\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x143f44](0x143f44.c) | \`FUN\_00143f44\` | 功能未能确认；可见对 \_\_ctype\_b\_loc、dbgprintf 的调用。 | 未确认 | — |
| [0x1440e4](0x1440e4.c) | \`FUN\_001440e4\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x145044](0x145044.c) | \`FUN\_00145044\` | 功能未能确认；可见对 \_\_ctype\_tolower\_loc 的调用。 | 未确认 | — |
| [0x1450e0](0x1450e0.c) | \`ExtendBuf\` | 功能未能确认；可见调整已分配内存的大小的操作。 | 未确认 | — |
| [0x145128](0x145128.c) | \`tplToArray\` | 功能未能确认；可见对 calloc、strdup 的调用。 | 未确认 | — |
| [0x14529c](0x14529c.c) | \`tplToJSON\` | 功能未能确认；可见对 fjson\_object\_new\_object、fjson\_object\_new\_string 的调用。 | 未确认 | — |
| [0x145460](0x145460.c) | \`doEscape\` | 功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。 | 未确认 | — |
| [0x1456ac](0x1456ac.c) | \`tplToString\` | 功能未能确认；可见对 dbgprintf、MsgGetProp 的调用。 | 未确认 | — |
| [0x1458dc](0x1458dc.c) | \`tplAddLine\` | 功能未能确认；可见对 calloc、dbgprintf 的调用。 | 未确认 | — |
| [0x145c68](0x145c68.c) | \`tplProcessCnf\` | 功能未能确认；可见对 nvlstGetParams、cnfparamsPrint 的调用。 | 未确认 | — |
| [0x147264](0x147264.c) | \`tplFind\` | 功能未能确认；可见比较两个字符串的操作。 | 未确认 | — |
| [0x1472bc](0x1472bc.c) | \`tplDeleteAll\` | 功能未能确认；可见对 msgPropDescrDestruct 的调用。 | 未确认 | — |
| [0x1473b8](0x1473b8.c) | \`tplDeleteNew\` | 功能未能确认；可见对 msgPropDescrDestruct 的调用。 | 未确认 | — |
| [0x1474cc](0x1474cc.c) | \`tplLastStaticInit\` | 将 param\_2 写入 param\_1 偏移 0xd0 处的字段。 | 已注释 | — |
| [0x1474d4](0x1474d4.c) | \`tplPrintList\` | 功能未能确认；可见对 dbgprintf 的调用。 | 未确认 | — |
| [0x147850](0x147850.c) | \`tplGetEntryCount\` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x147858](0x147858.c) | \`templateInit\` | 功能未能确认；可见对 objGetObjInterface 的调用。 | 未确认 | 跳转表未恢复、间接跳转当调用 |
| [0x1478e0](0x1478e0.c) | \`FUN\_001478e0\` | 调用 \_\_xstat64 并返回其结果。 | 已注释 | — |
| [0x1478f0](0x1478f0.c) | \`FUN\_001478f0\` | 调用 \_\_fxstat64 并返回其结果。 | 已注释 | — |
| [0x147900](0x147900.c) | \`FUN\_00147900\` | 调用 \_\_lxstat64 并返回其结果。 | 已注释 | — |
| [0x147910](0x147910.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x16f000](0x16f000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f008](0x16f008.c) | \`&lt;EXTERNAL&gt;::getpwnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f010](0x16f010.c) | \`&lt;EXTERNAL&gt;::initgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f018](0x16f018.c) | \`&lt;EXTERNAL&gt;::gai\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f020](0x16f020.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f028](0x16f028.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unregister\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f030](0x16f030.c) | \`&lt;EXTERNAL&gt;::freeaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f038](0x16f038.c) | \`&lt;EXTERNAL&gt;::setuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f040](0x16f040.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f048](0x16f048.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f050](0x16f050.c) | \`&lt;EXTERNAL&gt;::fputs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f058](0x16f058.c) | \`&lt;EXTERNAL&gt;::dlopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f060](0x16f060.c) | \`&lt;EXTERNAL&gt;::atoll\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f068](0x16f068.c) | \`&lt;EXTERNAL&gt;::exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f070](0x16f070.c) | \`&lt;EXTERNAL&gt;::submitMsg2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f078](0x16f078.c) | \`&lt;EXTERNAL&gt;::getFIOPName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f080](0x16f080.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f088](0x16f088.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_settype\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f090](0x16f090.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f098](0x16f098.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_unwind\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0a0](0x16f0a0.c) | \`&lt;EXTERNAL&gt;::perror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0a8](0x16f0a8.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0b0](0x16f0b0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0b8](0x16f0b8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_get\_idx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0c0](0x16f0c0.c) | \`&lt;EXTERNAL&gt;::pthread\_sigmask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0c8](0x16f0c8.c) | \`&lt;EXTERNAL&gt;::getnameinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0d0](0x16f0d0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0d8](0x16f0d8.c) | \`&lt;EXTERNAL&gt;::fdatasync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0e0](0x16f0e0.c) | \`&lt;EXTERNAL&gt;::\_\_xstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0e8](0x16f0e8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f0f0](0x16f0f0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f0f8](0x16f0f8.c) | \`&lt;EXTERNAL&gt;::\_\_sigsetjmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f100](0x16f100.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_end\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f108](0x16f108.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlockattr\_setkind\_np\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f110](0x16f110.c) | \`&lt;EXTERNAL&gt;::sysinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f118](0x16f118.c) | \`&lt;EXTERNAL&gt;::localtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f120](0x16f120.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f128](0x16f128.c) | \`&lt;EXTERNAL&gt;::es\_newStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f130](0x16f130.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f138](0x16f138.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f140](0x16f140.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f148](0x16f148.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_setkey\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f150](0x16f150.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f160](0x16f160.c) | \`&lt;EXTERNAL&gt;::qsort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f168](0x16f168.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_register\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f170](0x16f170.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f178](0x16f178.c) | \`&lt;EXTERNAL&gt;::fork\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f180](0x16f180.c) | \`&lt;EXTERNAL&gt;::yyparse\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f188](0x16f188.c) | \`&lt;EXTERNAL&gt;::sigfillset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f190](0x16f190.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f198](0x16f198.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_tolower\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f1a0](0x16f1a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1a8](0x16f1a8.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f1b0](0x16f1b0.c) | \`&lt;EXTERNAL&gt;::uncompress\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1b8](0x16f1b8.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_encrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1c0](0x16f1c0.c) | \`&lt;EXTERNAL&gt;::stpcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f1d0](0x16f1d0.c) | \`&lt;EXTERNAL&gt;::objlstPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1d8](0x16f1d8.c) | \`&lt;EXTERNAL&gt;::cnfstmtDestructLst\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1e0](0x16f1e0.c) | \`&lt;EXTERNAL&gt;::fsync\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f1e8](0x16f1e8.c) | \`&lt;EXTERNAL&gt;::gcry\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f1f0](0x16f1f0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f1f8](0x16f1f8.c) | \`&lt;EXTERNAL&gt;::cnfstmtOptimize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f200](0x16f200.c) | \`&lt;EXTERNAL&gt;::es\_strbufcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f208](0x16f208.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromCStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f210](0x16f210.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f218](0x16f218.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f220](0x16f220.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f230](0x16f230.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f238](0x16f238.c) | \`&lt;EXTERNAL&gt;::pthread\_getspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f240](0x16f240.c) | \`&lt;EXTERNAL&gt;::toupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f248](0x16f248.c) | \`&lt;EXTERNAL&gt;::ctime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f250](0x16f250.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f268](0x16f268.c) | \`&lt;EXTERNAL&gt;::startMainQueue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f270](0x16f270.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setinheritsched\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f278](0x16f278.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_string\_len\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f280](0x16f280.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f288](0x16f288.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f290](0x16f290.c) | \`&lt;EXTERNAL&gt;::sigemptyset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f298](0x16f298.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f2a0](0x16f2a0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2a8](0x16f2a8.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f2b0](0x16f2b0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2b8](0x16f2b8.c) | \`&lt;EXTERNAL&gt;::es\_str2cstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2c8](0x16f2c8.c) | \`&lt;EXTERNAL&gt;::dlclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2d0](0x16f2d0.c) | \`&lt;EXTERNAL&gt;::cnfexprEvalBool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2d8](0x16f2d8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_boolean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2e0](0x16f2e0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_begin\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f2e8](0x16f2e8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f2f0](0x16f2f0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f300](0x16f300.c) | \`&lt;EXTERNAL&gt;::gmtime\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f308](0x16f308.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_array\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f310](0x16f310.c) | \`&lt;EXTERNAL&gt;::lseek64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f318](0x16f318.c) | \`&lt;EXTERNAL&gt;::es\_deleteStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f328](0x16f328.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f330](0x16f330.c) | \`&lt;EXTERNAL&gt;::random\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f338](0x16f338.c) | \`&lt;EXTERNAL&gt;::sendmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f340](0x16f340.c) | \`&lt;EXTERNAL&gt;::strerror\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f348](0x16f348.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f350](0x16f350.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_put\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f358](0x16f358.c) | \`&lt;EXTERNAL&gt;::calloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f360](0x16f360.c) | \`&lt;EXTERNAL&gt;::es\_addBuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f368](0x16f368.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f378](0x16f378.c) | \`&lt;EXTERNAL&gt;::bsearch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f380](0x16f380.c) | \`&lt;EXTERNAL&gt;::strcasecmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f388](0x16f388.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f390](0x16f390.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f398](0x16f398.c) | \`&lt;EXTERNAL&gt;::cnfSetLexFile\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3a0](0x16f3a0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3a8](0x16f3a8.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3b0](0x16f3b0.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3b8](0x16f3b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3c0](0x16f3c0.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3c8](0x16f3c8.c) | \`&lt;EXTERNAL&gt;::sigaction\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3e0](0x16f3e0.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f3e8](0x16f3e8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_length\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f3f8](0x16f3f8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f400](0x16f400.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f408](0x16f408.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f410](0x16f410.c) | \`&lt;EXTERNAL&gt;::pthread\_setcancelstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f418](0x16f418.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f420](0x16f420.c) | \`&lt;EXTERNAL&gt;::uuid\_generate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f428](0x16f428.c) | \`&lt;EXTERNAL&gt;::cnfobjPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f430](0x16f430.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f438](0x16f438.c) | \`&lt;EXTERNAL&gt;::nvlstGetParams\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f440](0x16f440.c) | \`&lt;EXTERNAL&gt;::setgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f448](0x16f448.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_to\_json\_string\_ext\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f450](0x16f450.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f458](0x16f458.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_get\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f460](0x16f460.c) | \`&lt;EXTERNAL&gt;::logmsgInternal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f468](0x16f468.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedpolicy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f470](0x16f470.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_get\_algo\_blklen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f478](0x16f478.c) | \`&lt;EXTERNAL&gt;::malloc\_trim\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f480](0x16f480.c) | \`&lt;EXTERNAL&gt;::cnfexprEval\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f488](0x16f488.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f490](0x16f490.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f498](0x16f498.c) | \`&lt;EXTERNAL&gt;::getpwuid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4a0](0x16f4a0.c) | \`&lt;EXTERNAL&gt;::\_\_ctype\_b\_loc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4a8](0x16f4a8.c) | \`&lt;EXTERNAL&gt;::pthread\_kill\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4b0](0x16f4b0.c) | \`&lt;EXTERNAL&gt;::setrlimit64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4b8](0x16f4b8.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4c0](0x16f4c0.c) | \`&lt;EXTERNAL&gt;::pthread\_getschedparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4d0](0x16f4d0.c) | \`&lt;EXTERNAL&gt;::getgrnam\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4d8](0x16f4d8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_is\_type\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4e8](0x16f4e8.c) | \`&lt;EXTERNAL&gt;::\_\_lxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f4f0](0x16f4f0.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_setiv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f4f8](0x16f4f8.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_int\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f500](0x16f500.c) | \`&lt;EXTERNAL&gt;::es\_addChar\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f508](0x16f508.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_trylock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f510](0x16f510.c) | \`&lt;EXTERNAL&gt;::es\_newStrFromBuf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f518](0x16f518.c) | \`&lt;EXTERNAL&gt;::pthread\_setspecific\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f520](0x16f520.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f530](0x16f530.c) | \`&lt;EXTERNAL&gt;::stdlog\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f538](0x16f538.c) | \`&lt;EXTERNAL&gt;::getgid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f540](0x16f540.c) | \`&lt;EXTERNAL&gt;::\_\_fxstat64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f548](0x16f548.c) | \`&lt;EXTERNAL&gt;::cnfobjDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f550](0x16f550.c) | \`&lt;EXTERNAL&gt;::dlerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f558](0x16f558.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f560](0x16f560.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_boolean\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f568](0x16f568.c) | \`&lt;EXTERNAL&gt;::vasprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f570](0x16f570.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f578](0x16f578.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_peek\_value\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f580](0x16f580.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_double\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f588](0x16f588.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f590](0x16f590.c) | \`&lt;EXTERNAL&gt;::varDelete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f598](0x16f598.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_get\_string\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f5a0](0x16f5a0.c) | \`&lt;EXTERNAL&gt;::dlsym\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f5a8](0x16f5a8.c) | \`&lt;EXTERNAL&gt;::pthread\_setname\_np\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f5b0](0x16f5b0.c) | \`&lt;EXTERNAL&gt;::execve\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f5b8](0x16f5b8.c) | \`&lt;EXTERNAL&gt;::pthread\_key\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f5c0](0x16f5c0.c) | \`&lt;EXTERNAL&gt;::rename\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f5c8](0x16f5c8.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_get\_algo\_keylen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f5d0](0x16f5d0.c) | \`&lt;EXTERNAL&gt;::fcntl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f5d8](0x16f5d8.c) | \`&lt;EXTERNAL&gt;::cnfstmtPrintOnly\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f5e0](0x16f5e0.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f5e8](0x16f5e8.c) | \`&lt;EXTERNAL&gt;::setgroups\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f5f0](0x16f5f0.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_object\_del\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f5f8](0x16f5f8.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f600](0x16f600.c) | \`&lt;EXTERNAL&gt;::multiSubmitMsg2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f608](0x16f608.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_equal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f610](0x16f610.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_parse\_ex\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f618](0x16f618.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_decrypt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f620](0x16f620.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_array\_add\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f628](0x16f628.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_error\_desc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f630](0x16f630.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f638](0x16f638.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f640](0x16f640.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f650](0x16f650.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f658](0x16f658.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_new\_object\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f660](0x16f660.c) | \`&lt;EXTERNAL&gt;::strncat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f668](0x16f668.c) | \`&lt;EXTERNAL&gt;::cnfexprEvalCollection\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f670](0x16f670.c) | \`&lt;EXTERNAL&gt;::unsetenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f678](0x16f678.c) | \`&lt;EXTERNAL&gt;::nvlstChkUnused\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f680](0x16f680.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f688](0x16f688.c) | \`&lt;EXTERNAL&gt;::fjson\_tokener\_free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f690](0x16f690.c) | \`&lt;EXTERNAL&gt;::tellLexEndParsing\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f698](0x16f698.c) | \`&lt;EXTERNAL&gt;::getaddrinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6a0](0x16f6a0.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6a8](0x16f6a8.c) | \`&lt;EXTERNAL&gt;::isatty\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6b0](0x16f6b0.c) | \`&lt;EXTERNAL&gt;::open64\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6b8](0x16f6b8.c) | \`&lt;EXTERNAL&gt;::es\_unescapeStr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f6c0](0x16f6c0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutexattr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6c8](0x16f6c8.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6d0](0x16f6d0.c) | \`&lt;EXTERNAL&gt;::cnfparamsPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f6e0](0x16f6e0.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsDestruct\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f6e8](0x16f6e8.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6f0](0x16f6f0.c) | \`&lt;EXTERNAL&gt;::srandom\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f6f8](0x16f6f8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f708](0x16f708.c) | \`&lt;EXTERNAL&gt;::writev\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f710](0x16f710.c) | \`&lt;EXTERNAL&gt;::regexec\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f718](0x16f718.c) | \`&lt;EXTERNAL&gt;::mq\_getattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f720](0x16f720.c) | \`&lt;EXTERNAL&gt;::cnfparamGetIdx\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f728](0x16f728.c) | \`&lt;EXTERNAL&gt;::dup2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f730](0x16f730.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f738](0x16f738.c) | \`&lt;EXTERNAL&gt;::sigaddset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f740](0x16f740.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f748](0x16f748.c) | \`&lt;EXTERNAL&gt;::cnfstmtPrint\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f750](0x16f750.c) | \`&lt;EXTERNAL&gt;::fjson\_object\_iter\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f758](0x16f758.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f760](0x16f760.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f768](0x16f768.c) | \`&lt;EXTERNAL&gt;::umask\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f770](0x16f770.c) | \`&lt;EXTERNAL&gt;::gcry\_cipher\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f778](0x16f778.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f780](0x16f780.c) | \`&lt;EXTERNAL&gt;::createMainQueue\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f788](0x16f788.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f790](0x16f790.c) | \`&lt;EXTERNAL&gt;::execlp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f798](0x16f798.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7a0](0x16f7a0.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7a8](0x16f7a8.c) | \`&lt;EXTERNAL&gt;::alarm\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7b0](0x16f7b0.c) | \`&lt;EXTERNAL&gt;::chown\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7b8](0x16f7b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7c0](0x16f7c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_tryrdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7c8](0x16f7c8.c) | \`&lt;EXTERNAL&gt;::syscall\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7d0](0x16f7d0.c) | \`&lt;EXTERNAL&gt;::getsockname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7d8](0x16f7d8.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setschedparam\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7e0](0x16f7e0.c) | \`&lt;EXTERNAL&gt;::pthread\_cancel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7e8](0x16f7e8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f7f0](0x16f7f0.c) | \`&lt;EXTERNAL&gt;::waitpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f800](0x16f800.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f810](0x16f810.c) | \`&lt;EXTERNAL&gt;::stdlog\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f818](0x16f818.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f820](0x16f820.c) | \`&lt;EXTERNAL&gt;::cnfparamvalsIsSet\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x16f828](0x16f828.c) | \`&lt;EXTERNAL&gt;::fprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f830](0x16f830.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_timedwait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x16f838](0x16f838.c) | \`&lt;EXTERNAL&gt;::gcry\_strsource\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
